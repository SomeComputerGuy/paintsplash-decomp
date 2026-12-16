#include "paintsplash.h"

static u32 isSpecialState_0263F1A4(void* self)
{
    PAINTSPLASH_FUNC(0x0263F1A4, u32, self);
    s32 state = gabi::call<s32>(0x0263F100, self);
    if (state == 0 || state == 2) {
        return 1u;
    }
    return 0u;
}

VERIFY(0x0263F1A4, isSpecialState_0263F1A4);
