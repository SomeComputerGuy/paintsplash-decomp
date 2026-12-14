#include "paintsplash.h"

static bool forwardTo022F87D4_022F91F0(u8* self, f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x022F91F0, bool, self, firstValue, secondValue);
    return gabi::call<bool>(0x022F87D4, self, self + 0x2C, self + 0x34, 1u, firstValue, secondValue);
}

VERIFY(0x022F91F0, forwardTo022F87D4_022F91F0);
