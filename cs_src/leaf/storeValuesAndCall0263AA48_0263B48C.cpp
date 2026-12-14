#include "paintsplash.h"

struct Object0263B48C {
    u8 _pad0x260[0x260];
    be<f32> mField0x260;
    be<f32> mField0x264;
    be<u8> mField0x268;
};

PAINTSPLASH_OFFSET(Object0263B48C, mField0x260, 0x260);
PAINTSPLASH_OFFSET(Object0263B48C, mField0x264, 0x264);
PAINTSPLASH_OFFSET(Object0263B48C, mField0x268, 0x268);

static void storeValuesAndCall0263AA48_0263B48C(Object0263B48C* self, u32 flag, f32 value0x260, f32 value0x264)
{
    PAINTSPLASH_FUNC(0x0263B48C, void, self, flag, value0x260, value0x264);
    self->mField0x268 = (u8)flag, self->mField0x260 = value0x260, self->mField0x264 = value0x264;
    gabi::call<void>(0x0263AA48, self, 1u);
}

VERIFY(0x0263B48C, storeValuesAndCall0263AA48_0263B48C);
