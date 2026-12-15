#include "paintsplash.h"

static void apply025BC3CCThrice_025BC458(u8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025BC458, void, self, value);
    for (u32 index = 0; index < 3u; index++) {
        gabi::call<void>(0x025BC3CC, self, index, value);
    }
}

VERIFY(0x025BC458, apply025BC3CCThrice_025BC458);
