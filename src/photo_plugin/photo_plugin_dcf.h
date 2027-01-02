/* the file classes of the DCF folders; not in photo_plugin_decls.h, whose #pragma interface would keep
   photo_plugin_01DF5C.c from emitting their vtables and destructors */
#ifndef PHOTO_PLUGIN_DCF_H
#define PHOTO_PLUGIN_DCF_H

#if FW_VERSION < 201
/* the files of a DCF folder. Their destructors are the implicit ones: the unit's vtables and destructors
   (D0 before D1 where another class derives from the class) come from these definitions. */
#if FW_VERSION < 150
class Class_00025148 : public Class_000250D0 {
public:
    Class_00025148(Str_0000389C n, s32 v) : Class_000250D0(n), unk20(v) {}
#else
class Class_00025148 : public Class_00025020 {
public:
    Class_00025148(Str_0000389C n, s32 v) : Class_00025020(n), unk20(v) {}
#endif
    s32 unk20;                  /* +0x20 (+0x08 from 1.50) */
};
typedef Class_00025148 PhDcfImage;
/* the two kinds of image file (unk20 0 / 1; real classes unknown) */
class Class_00025130 : public PhDcfImage {
public:
    Class_00025130(Str_0000389C n) : PhDcfImage(n, 0) {}
};
class Class_00025118 : public PhDcfImage {
public:
    Class_00025118(Str_0000389C n) : PhDcfImage(n, 1) {}
};
/* any other file */
#if FW_VERSION < 150
class Class_00025100 : public Class_00024EC8 {
public:
    Class_00025100(Str_0000389C n) : Class_00024EC8(n) {}
};
#else
class Class_00025100 : public Class_000250D0 {
public:
    Class_00025100(Str_0000389C n) : Class_000250D0(n) {}
};
#endif
#endif

#endif
