#include "paintsplash.h"

struct State02345448 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(State02345448, mField0x0, 0);
PAINTSPLASH_OFFSET(State02345448, mField0x4, 4);
PAINTSPLASH_OFFSET(State02345448, mField0x8, 8);
PAINTSPLASH_OFFSET(State02345448, mField0xC, 0xC);

static u32 checkStateAndCall_02345448(State02345448* self)
{
    PAINTSPLASH_FUNC(0x02345448, u32, self);
    if (self->mField0x0 != 1u) {
        return 0u;
    }
    if (self->mField0x4 != 1u) {
        return 0u;
    }
    if (self->mField0x8 > 0u) {
        return 0u;
    }
    u32 result = gabi::call<u32>(0x02345418u, (u32)self->mField0xC);
    return result != 0u ? 1u : 0u;
}

VERIFY(0x02345448, checkStateAndCall_02345448);
