/* cflags: -O2 -ffunction-sections -fno-gcse */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<Rc_00003B4C> &paf::SurfaceRCPtr<Rc_00003B4C>::operator=(Rc_00003B4C *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for Rc_00003B4C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00003B4C>::AddRef();

#if FW_VERSION < 201
struct VListSpliceIter {
    VListNode *node;
    VListSpliceIter(const VListSpliceIter &o) : node(o.node) {}
    ~VListSpliceIter() {}
    VListSpliceIter operator++(int) {
        VListSpliceIter tmp(*this);
        node = node->next;
        return tmp;
    }
    VListSpliceIter operator--(int) {
        VListSpliceIter tmp(*this);
        node = node->prev;
        return tmp;
    }
    bool operator!=(const VListSpliceIter &o) const {
        return node != o.node;
    }
};
#endif

#if FW_VERSION == 100
void VList::Splice(VListSpliceIter pos, VList &other, VListSpliceIter first, VListSpliceIter last, u32 count) {
    if (count == 0) {
        for (VListSpliceIter it(first); it != last; it++) {
            count++;
        }
    }
    VListSpliceIter prev(last);
    prev--;
    other.count -= count;
    this->count += count;
    first.node->prev->next = last.node;
    last.node->prev = first.node->prev;
    pos.node->prev->next = first.node;
    first.node->prev = pos.node->prev;
    pos.node->prev = prev.node;
    prev.node->next = pos.node;
}
#endif
