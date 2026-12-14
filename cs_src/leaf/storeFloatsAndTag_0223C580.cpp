#include "paintsplash.h"

struct Object0223C580 {
    be<u32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
};

PAINTSPLASH_OFFSET(Object0223C580, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object0223C580, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0223C580, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object0223C580, mField0xC, 0xC);

static void storeFloatsAndTag_0223C580(Object0223C580* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x0223C580, void, self, first, second, third);
    self->mField0x4 = first, self->mField0x0 = 3u, self->mField0x8 = second, self->mField0xC = third;
}

VERIFY(0x0223C580, storeFloatsAndTag_0223C580);
