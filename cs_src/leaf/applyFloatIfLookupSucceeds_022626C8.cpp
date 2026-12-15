#include "paintsplash.h"

static void applyFloatIfLookupSucceeds_022626C8(u32 self, u32 argR4, f32 value)
{
    PAINTSPLASH_FUNC(0x022626C8, void, self, argR4, value);
    u32 result = gabi::call<u32>(0x023D4BBC, argR4);
    if (result != 0u) {
        gabi::call<void>(0x0226228C, self, gabi::load<u32>(result + 0x10u), value);
    }
}

VERIFY(0x022626C8, applyFloatIfLookupSucceeds_022626C8);
