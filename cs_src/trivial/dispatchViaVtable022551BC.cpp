#include "paintsplash.h"

struct VTable022551BC {
    u8 _pad0x34[0x34];
    gfn mSlot0x34;
};

struct Object022551BC {
    u8 _pad0x974[0x974];
    gptr<VTable022551BC> mVtable;
};

PAINTSPLASH_OFFSET(VTable022551BC, mSlot0x34, 0x34);
PAINTSPLASH_OFFSET(Object022551BC, mVtable, 0x974);

static void dispatchViaVtable022551BC(u32 unusedArgR3, Object022551BC* self)
{
    PAINTSPLASH_FUNC(0x022551BC, void, unusedArgR3, self);
    gabi::tail_ptr<void>(self->mVtable->mSlot0x34.get(), self);
}

VERIFY(0x022551BC, dispatchViaVtable022551BC);
