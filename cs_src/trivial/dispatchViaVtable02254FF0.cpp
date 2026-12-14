#include "paintsplash.h"

struct VTable02254FF0 {
    u8 _pad0x34[0x34];
    gfn mSlot0x34;
};

struct Object02254FF0 {
    u8 _pad0x974[0x974];
    gptr<VTable02254FF0> mVtable;
};

PAINTSPLASH_OFFSET(VTable02254FF0, mSlot0x34, 0x34);
PAINTSPLASH_OFFSET(Object02254FF0, mVtable, 0x974);

static void dispatchViaVtable02254FF0(u32 unusedArgR3, Object02254FF0* self)
{
    PAINTSPLASH_FUNC(0x02254FF0, void, unusedArgR3, self);
    gabi::tail_ptr<void>(self->mVtable->mSlot0x34.get(), self);
}

VERIFY(0x02254FF0, dispatchViaVtable02254FF0);
