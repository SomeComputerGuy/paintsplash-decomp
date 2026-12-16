#include "paintsplash.h"

struct FloatSource023216EC {
    be<f32> mValue0x0;
    u8 _pad0x10[0x10 - 0x4];
    be<f32> mValue0x10;
};

struct Object023216EC {
    u8 _pad0xC98[0xC98];
    be<u32> mField0xC98;
    be<u32> mField0xC9C;
    be<u32> mField0xCA0;
};

PAINTSPLASH_OFFSET(FloatSource023216EC, mValue0x10, 0x10);
PAINTSPLASH_OFFSET(Object023216EC, mField0xC98, 0xC98);
PAINTSPLASH_OFFSET(Object023216EC, mField0xCA0, 0xCA0);

static void applyFloatOffsetsToFields_023216EC(Object023216EC* self)
{
    PAINTSPLASH_FUNC(0x023216EC, void, self);
    u32 sourceValue = gabi::call<u32>(0x0220B878, self);
    FloatSource023216EC* source = gabi::at<FloatSource023216EC>(sourceValue);
    gabi::call<void>(0x022663A8, self);
    f32 firstValue = gabi::call<f32>(0x0226526C, self), secondValue = gabi::call<f32>(0x02265134, self), thirdValue = gabi::call<f32>(0x0226527C, self);
    gabi::call<void>(0x02286E44, self->mField0xC98.get(), firstValue, gabi::fsubs_ppc(secondValue, source->mValue0x0.get()), thirdValue);
    gabi::call<void>(0x02286E44, self->mField0xC9C.get(), firstValue, gabi::fadds_ppc(secondValue, source->mValue0x10.get()), thirdValue);
    gabi::call<void>(0x02286E44, self->mField0xCA0.get(), firstValue, secondValue, thirdValue);
}

VERIFY(0x023216EC, applyFloatOffsetsToFields_023216EC);
