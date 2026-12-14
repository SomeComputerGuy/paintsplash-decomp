#include "paintsplash.h"

struct Inner023AB5AC {
    u8 _pad0x124[0x124];
    be<u32> mField0x124;
};

struct Outer023AB5AC {
    u8 _pad0xE0[0xE0];
    gptr<Inner023AB5AC> mInner;
};

PAINTSPLASH_OFFSET(Inner023AB5AC, mField0x124, 0x124);
PAINTSPLASH_OFFSET(Outer023AB5AC, mInner, 0xE0);

static u32 isInnerField7_023AB5AC(Outer023AB5AC* self)
{
    PAINTSPLASH_FUNC(0x023AB5AC, u32, self);
    return self->mInner->mField0x124 == 7u ? 1u : 0u;
}

VERIFY(0x023AB5AC, isInnerField7_023AB5AC);
