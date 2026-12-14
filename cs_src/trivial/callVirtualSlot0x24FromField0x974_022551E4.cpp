#include "paintsplash.h"

struct Vtable022551E4 {
    u8 _pad0x24[0x24];
    be<u32> mSlot0x24;
};

struct Object022551E4 {
    u8 _pad0x974[0x974];
    gptr<Vtable022551E4> mVtablePtr0x974;
};

PAINTSPLASH_OFFSET(Vtable022551E4, mSlot0x24, 0x24);
PAINTSPLASH_OFFSET(Object022551E4, mVtablePtr0x974, 0x974);

static void callVirtualSlot0x24FromField0x974_022551E4(u32 unusedArgR3, Object022551E4* self)
{
    PAINTSPLASH_FUNC(0x022551E4, void, unusedArgR3, self);
    (void)unusedArgR3;
    u32 fn = self->mVtablePtr0x974->mSlot0x24;
    gabi::tail_ptr<void>(fn, self);
}

VERIFY(0x022551E4, callVirtualSlot0x24FromField0x974_022551E4);
