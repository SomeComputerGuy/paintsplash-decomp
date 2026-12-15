#include "paintsplash.h"

static void apply025BC09CThrice_025BC288(u8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025BC288, void, self, value);
    for (u32 index = 0; index < 3u; index++) {
        gabi::call<void>(0x025BC09C, self, index, value);
    }
}

VERIFY(0x025BC288, apply025BC09CThrice_025BC288);
