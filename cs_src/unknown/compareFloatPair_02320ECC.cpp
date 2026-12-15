#include "paintsplash.h"

struct FloatPairObject_02320ECC {
    u8 _pad0x0[8];
    be<f32> mFloat0x08;
    be<f32> mFloat0x0C;
};

struct OpaqueObject_02320ECC {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(FloatPairObject_02320ECC, mFloat0x08, 8);
PAINTSPLASH_OFFSET(FloatPairObject_02320ECC, mFloat0x0C, 0xC);

static s32 compareFloatPair_02320ECC(OpaqueObject_02320ECC* self)
{
    PAINTSPLASH_FUNC(0x02320ECC, s32, self);
    if (gabi::call<u32>(0x0231C038, self) == 0) {
        return 255;
    }
    FloatPairObject_02320ECC* obj = gabi::call<FloatPairObject_02320ECC*>(0x0231C030, self);
    if (obj->mFloat0x08 < obj->mFloat0x0C) {
        return 1;
    }
    return 3;
}

VERIFY(0x02320ECC, compareFloatPair_02320ECC);
