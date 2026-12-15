#include "paintsplash.h"

static void apply025BC4D0Thrice_025BC558(u8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025BC558, void, self, value);
    for (u32 index = 0; index < 3u; index++) {
        gabi::call<void>(0x025BC4D0, self, index, value);
    }
}

VERIFY(0x025BC558, apply025BC4D0Thrice_025BC558);
