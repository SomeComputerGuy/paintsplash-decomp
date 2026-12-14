#include "paintsplash.h"

struct Vtable0225520C {
    u8 _pad0x4c[0x4C];
    be<u32> mSlot0x4C;
};

struct Object0225520C {
    u8 _pad0x974[0x974];
    gptr<Vtable0225520C> mVtablePtr0x974;
};

PAINTSPLASH_OFFSET(Vtable0225520C, mSlot0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object0225520C, mVtablePtr0x974, 0x974);

static void callVirtualSlot0x4CFromField0x974_0225520C(u32 unusedArgR3, Object0225520C* self)
{
    PAINTSPLASH_FUNC(0x0225520C, void, unusedArgR3, self);
    (void)unusedArgR3;
    u32 fn = self->mVtablePtr0x974->mSlot0x4C;
    gabi::tail_ptr<void>(fn, self);
}

VERIFY(0x0225520C, callVirtualSlot0x4CFromField0x974_0225520C);
