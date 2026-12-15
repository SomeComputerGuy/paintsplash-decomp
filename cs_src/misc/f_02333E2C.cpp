#include "paintsplash.h"

static u32 state02333E2C(u32 self)
{
    PAINTSPLASH_FUNC(0x02333E2C, u32, self);
    u32 gatePtr = gabi::call<u32>(0x0231FED4, self);
    u32 gate = gabi::load<u32>(gatePtr);
    if (((gate >> 5) & 1u) == 0u) {
        return 0u;
    }
    u32 statePtr = gabi::call<u32>(0x0231FF2C, self);
    u32 state = gabi::load<u32>(statePtr);
    if (state <= 2u) {
        return 1u;
    }
    if (state < 4u) {
        return 0u;
    }
    if (state <= 7u) {
        return gabi::load<u8>(0x1003848Cu + state);
    }
    return 0u;
}

VERIFY(0x02333E2C, state02333E2C);
