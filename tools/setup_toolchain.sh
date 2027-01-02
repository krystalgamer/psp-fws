#!/usr/bin/env bash
# Fetch build toolchains into tmp/ (no root needed):
#  - Allegrex GCC 1.3.1 / 1.7.1 (i386 binaries, run via a local i386 glibc)
#  - modern mips-linux-gnu binutils (for splat asm, linking)
#  - psp-gcc 1.5.1 and 1.6.1 cc1, reconstructed from firmware they built
#    (github.com/krystalgamer/psp-compiler-ground), compiled as Sony did in a
#    Red Hat 9 i386 sandbox
set -euo pipefail
cd "$(dirname "$0")/.."
T=tmp/toolchains
mkdir -p "$T"/bin

for v in 1.3.1 1.7.1; do
    if [ ! -d "$T/$v" ]; then
        mkdir -p "$T/$v"
        curl -sSfL "https://github.com/decompme/compilers/releases/download/compilers/psp-gcc-$v.tar.gz" | tar xz -C "$T/$v"
    fi
done

if [ ! -d "$T/i386" ]; then
    ver=$(apt-cache policy libc6 | awk '/Candidate/{print $2}')
    (cd "$T" && mkdir -p dl && cd dl && apt-get download "libc6:i386=$ver" 2>/dev/null \
        || curl -sSfLO "http://archive.ubuntu.com/ubuntu/pool/main/g/glibc/libc6_${ver}_i386.deb")
    dpkg-deb -x "$T"/dl/libc6_*_i386.deb "$T/i386"
fi

if [ ! -d "$T/binutils" ]; then
    (cd "$T" && mkdir -p dl && cd dl && apt-get download binutils-mips-linux-gnu)
    dpkg-deb -x "$T"/dl/binutils-mips-linux-gnu_*.deb "$T/binutils"
fi
rm -rf "$T/dl"

I386=$(realpath "$T/i386/usr/lib/i386-linux-gnu")
wrap_i386() { # name target [extra args]
    printf '#!/bin/sh\nexec %s/ld-linux.so.2 --library-path %s %s %s"$@"\n' "$I386" "$I386" "$(realpath "$2")" "${3:+$3 }" > "$T/bin/$1"
    chmod +x "$T/bin/$1"
}
wrap_i386 cc1-1.7.1 "$T"/1.7.1/lib/gcc-lib/psp/*/cc1
# the 1.3.1 (and 1.5.1) driver passed -mno-ulsw to cc1
wrap_i386 cc1-1.3.1 "$T"/1.3.1/lib/gcc-lib/psp/*/cc1 -mno-ulsw
wrap_i386 psp-as-1.3.1 "$T"/1.3.1/bin/psp-as
wrap_i386 psp-cpp-1.3.1 "$T"/1.3.1/bin/psp-cpp

BU=$(realpath "$T/binutils")
for tool in as ld objcopy objdump nm readelf; do
    printf '#!/bin/sh\nLD_LIBRARY_PATH=%s/usr/lib/x86_64-linux-gnu exec %s/usr/bin/mips-linux-gnu-%s "$@"\n' "$BU" "$BU" "$tool" > "$T/bin/mips-$tool"
    chmod +x "$T/bin/mips-$tool"
done
PCG=$(realpath -m "$T/psp-compiler-ground")
if [ "$(git -C "$PCG" rev-parse --short=8 HEAD 2>/dev/null)" != 848efe94 ] || [ ! -x "$PCG/tmp/toolchains/bin/cc1-1.5.1.bin" ] || [ ! -x "$PCG/tmp/toolchains/bin/cc1-1.6.1.bin" ]; then
    [ -d "$PCG" ] || git clone -q https://github.com/krystalgamer/psp-compiler-ground "$PCG"
    git -C "$PCG" checkout -q 848efe94
    "$PCG/tools/setup_toolchain.sh" >/dev/null
    # the sandbox's RH9 loader must not find the host's i386 glibc through /etc/ld.so.cache
    grep -q LD_LIBRARY_PATH "$PCG/tmp/toolchains/bin/rh9" \
        || sed -i 's#--setenv LC_ALL C#--setenv LC_ALL C --setenv LD_LIBRARY_PATH /usr/lib#' "$PCG/tmp/toolchains/bin/rh9"
    "$PCG/tools/build_gcc.sh" 1.5.1 >/dev/null
    "$PCG/tools/build_gcc.sh" 1.6.1 >/dev/null
fi
rm -f "$T/bin/cc1-1.5.1.bin" "$T/bin/cc1-1.5.1-sony" "$T/bin/cc1-1.6.1-sony"
# the 1.5.1 driver still passed -mno-ulsw to cc1, the 1.6.1 one no longer did
printf '#!/bin/sh\nexec "%s/tmp/toolchains/bin/cc1-1.5.1" -mno-ulsw "$@"\n' "$PCG" > "$T/bin/cc1-1.5.1"
printf '#!/bin/sh\nexec "%s/tmp/toolchains/bin/cc1-1.6.1" "$@"\n' "$PCG" > "$T/bin/cc1-1.6.1"
chmod +x "$T/bin/cc1-1.5.1" "$T/bin/cc1-1.6.1"
# C++: cc1plus for 1.5.1/1.6.1 from a later psp-compiler-ground (build_gcc.sh --cxx; same
# trees, its cc1 output equals the 848efe94 ones), the release ones for 1.3.1/1.7.1
CGH="$T/cg-head"
if [ ! -x "$CGH/tmp/toolchains/bin/cc1plus-1.5.1-head.bin" ] || [ ! -x "$CGH/tmp/toolchains/bin/cc1plus-1.6.1-head.bin" ]; then
    [ -d "$CGH" ] || git -C "$PCG" worktree add -q --detach "$CGH" 765f3b48
    mkdir -p "$CGH/tmp" && ln -sfn "$PCG/tmp/toolchains" "$CGH/tmp/toolchains"
    "$CGH/tools/build_gcc.sh" 1.5.1-head "$CGH/gcc1.5.1_src" --cxx >/dev/null
    "$CGH/tools/build_gcc.sh" 1.6.1-head "$CGH/gcc1.6.1_src" --cxx >/dev/null
fi
# psp-gcc 1.9.2 (gcc 3.3.6: 2.70/2.71 and some later modules), C and C++, from the same tree
if [ ! -x "$CGH/tmp/toolchains/bin/cc1-1.9.2.bin" ] || [ ! -x "$CGH/tmp/toolchains/bin/cc1plus-1.9.2.bin" ]; then
    "$CGH/tools/build_gcc.sh" 1.9.2 "$CGH/gcc1.9.2_src" >/dev/null
    "$CGH/tools/build_gcc.sh" 1.9.2 "$CGH/gcc1.9.2_src" --cxx >/dev/null
fi
# psp-gcc 1.8.3/1.8.4 (the 1.8.x objects of 1.51-2.71), C and C++: from 524ed40, the first tree with
# 1.8's 32 extra allocatable (VFPU) registers; 765f3b48's 1.8.4 still generates 1.7.1's code
CGL="$T/cg-latest"
if [ ! -d "$CGL" ]; then
    git -C "$PCG" cat-file -e 524ed40c^{commit} 2>/dev/null || git -C "$PCG" fetch -q origin
    git -C "$PCG" worktree add -q --detach "$CGL" 524ed40c45d2dd4997d9ac646cd72cac76067686
fi
mkdir -p "$CGL/tmp" && ln -sfn "$PCG/tmp/toolchains" "$CGL/tmp/toolchains"
for v in 1.8.3 1.8.4; do
    if [ ! -x "$PCG/tmp/toolchains/bin/cc1-$v-524ed40" ] || [ ! -x "$PCG/tmp/toolchains/bin/cc1plus-$v-524ed40" ]; then
        "$CGL/tools/build_gcc.sh" "$v-524ed40" "$CGL/gcc${v}_src" --cxx >/dev/null
    fi
    for c in cc1 cc1plus; do
        printf '#!/bin/sh\nexec "%s/tmp/toolchains/bin/%s-%s-524ed40" "$@"\n' "$PCG" "$c" "$v" > "$T/bin/$c-$v"
        chmod +x "$T/bin/$c-$v"
    done
done
# psp-gcc 1.5.1 without integer conditional moves (C only): psp-compiler-ground cdb8847c9's gcc1.5.1_src,
# the state before ca2113f4f turned movz/movn on for -mext.  For 1.50 objects that have -mext's ext/ins but
# branches where the normal 1.5.1 emits movz/movn; a unit selects it with /* compiler[150]: 1.5.1-nocmov */
NCM=$(realpath -m "$T/cg-nocmov")
if [ ! -x "$PCG/tmp/toolchains/bin/cc1-1.5.1-nocmov" ]; then
    rm -rf "$NCM" && mkdir -p "$NCM"
    git -C "$PCG" archive cdb8847c9e890dc4736972ace5cf47df52cd15fd gcc1.5.1_src | tar x -C "$NCM"
    "$PCG/tools/build_gcc.sh" 1.5.1-nocmov "$NCM/gcc1.5.1_src" >/dev/null
    rm -rf "$NCM" "$PCG/tmp/gccbuild/1.5.1-nocmov"
fi
printf '#!/bin/sh\nexec "%s/tmp/toolchains/bin/cc1-1.5.1-nocmov" -mno-ulsw "$@"\n' "$PCG" > "$T/bin/cc1-1.5.1-nocmov"
chmod +x "$T/bin/cc1-1.5.1-nocmov"
printf '#!/bin/sh\nexec "%s/tmp/toolchains/bin/cc1-1.9.2" "$@"\n' "$PCG" > "$T/bin/cc1-1.9.2"
printf '#!/bin/sh\nexec "%s/tmp/toolchains/bin/cc1plus-1.9.2" "$@"\n' "$PCG" > "$T/bin/cc1plus-1.9.2"
chmod +x "$T/bin/cc1-1.9.2" "$T/bin/cc1plus-1.9.2"
printf '#!/bin/sh\nexec "%s/tmp/toolchains/bin/cc1plus-1.5.1-head" -mno-ulsw "$@"\n' "$PCG" > "$T/bin/cc1plus-1.5.1"
printf '#!/bin/sh\nexec "%s/tmp/toolchains/bin/cc1plus-1.6.1-head" "$@"\n' "$PCG" > "$T/bin/cc1plus-1.6.1"
chmod +x "$T/bin/cc1plus-1.5.1" "$T/bin/cc1plus-1.6.1"
wrap_i386 cc1plus-1.7.1 "$T"/1.7.1/lib/gcc-lib/psp/*/cc1plus
wrap_i386 cc1plus-1.3.1 "$T"/1.3.1/lib/gcc-lib/psp/*/cc1plus -mno-ulsw
echo "toolchains ready in $T/bin"
