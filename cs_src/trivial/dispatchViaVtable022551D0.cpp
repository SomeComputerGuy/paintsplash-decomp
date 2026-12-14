#include "paintsplash.h"

struct VTable022551D0 {
    u8 _pad0x3C[0x3C];
    gfn mSlot0x3C;
};

struct Object022551D0 {
    u8 _pad0x974[0x974];
    gptr<VTable022551D0> mVtable;
};

PAINTSPLASH_OFFSET(VTable022551D0, mSlot0x3C, 0x3C);
PAINTSPLASH_OFFSET(Object022551D0, mVtable, 0x974);

static void dispatchViaVtable022551D0(u32 unusedArgR3, Object022551D0* self)
{
    PAINTSPLASH_FUNC(0x022551D0, void, unusedArgR3, self);
    gabi::tail_ptr<void>(self->mVtable->mSlot0x3C.get(), self);
}

VERIFY(0x022551D0, dispatchViaVtable022551D0);
