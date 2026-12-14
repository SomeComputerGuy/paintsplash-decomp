#include "paintsplash.h"

struct Vtable022551F8 {
    u8 _pad0x44[0x44];
    be<u32> mSlot0x44;
};

struct Object022551F8 {
    u8 _pad0x974[0x974];
    gptr<Vtable022551F8> mVtablePtr0x974;
};

PAINTSPLASH_OFFSET(Vtable022551F8, mSlot0x44, 0x44);
PAINTSPLASH_OFFSET(Object022551F8, mVtablePtr0x974, 0x974);

static void callVirtualSlot0x44FromField0x974_022551F8(u32 unusedArgR3, Object022551F8* self)
{
    PAINTSPLASH_FUNC(0x022551F8, void, unusedArgR3, self);
    (void)unusedArgR3;
    u32 fn = self->mVtablePtr0x974->mSlot0x44;
    gabi::tail_ptr<void>(fn, self);
}

VERIFY(0x022551F8, callVirtualSlot0x44FromField0x974_022551F8);
