#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022D9BF0);

struct State022D9BF0 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(State022D9BF0, mField0x2C, 0x2C);

static u32 compareObjectMasks022D9BF0(Object022D9BF0* self)
{
    PAINTSPLASH_FUNC(0x022D9BF0, u32, self);
    u32 first = gabi::call<u32>(0x02265414u, self);
    u32 second = gabi::call<u32>(0x0226540Cu, self);
    State022D9BF0* state = gabi::call<State022D9BF0*>(0x02261E6Cu, self);
    return ((first ^ second) & state->mField0x2C) != 0u ? 1u : 0u;
}

VERIFY(0x022D9BF0, compareObjectMasks022D9BF0);
