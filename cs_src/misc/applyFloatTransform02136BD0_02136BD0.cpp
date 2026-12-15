#include "paintsplash.h"

struct FloatValue02136BD0 {
    be<f32> mValue;
};

struct FloatHolder02136BD0 {
    u8 _pad0x50[0x50];
    be<f32> mScale0x50;
    be<f32> mScale0x54;
    be<f32> mScale0x58;
    u8 _pad0x60[4];
    be<f32> mField0x60;
    u8 _pad0x80[0x1C];
    be<u32> mField0x80;
};

struct FloatCoef02136BD0 {
    u8 _pad0x6C[0x6C];
    be<f32> mField0x6C;
    be<f32> mField0x70;
    be<f32> mField0x74;
};

PAINTSPLASH_OFFSET(FloatHolder02136BD0, mScale0x50, 0x50);
PAINTSPLASH_OFFSET(FloatHolder02136BD0, mField0x60, 0x60);
PAINTSPLASH_OFFSET(FloatHolder02136BD0, mField0x80, 0x80);
PAINTSPLASH_OFFSET(FloatCoef02136BD0, mField0x6C, 0x6C);

static void applyFloatTransform02136BD0_02136BD0(FloatValue02136BD0* first, FloatValue02136BD0* second, FloatValue02136BD0* third)
{
    PAINTSPLASH_FUNC(0x02136BD0, void, first, second, third);
    FloatHolder02136BD0* holder = gabi::at<FloatHolder02136BD0>(gabi::load<u32>(0x100B5F40u));
    f32 controlConstant = gabi::load<f32>(0x10017CFCu), field60 = holder->mField0x60, scale58 = holder->mScale0x58, control = gabi::fsubs_ppc(controlConstant, field60), scale50 = holder->mScale0x50, scale54 = holder->mScale0x54;
    gabi::call<void>(0x0241396C, first, third, control);
    u32 coefAddr = (holder = gabi::at<FloatHolder02136BD0>(gabi::load<u32>(0x100B5F40u)), gabi::call<u32>(0x02159148, (u32)holder->mField0x80, 0u));
    FloatCoef02136BD0* coef = gabi::at<FloatCoef02136BD0>(coefAddr);
    f32 coef6C = coef->mField0x6C, coef70 = coef->mField0x70, coef74 = coef->mField0x74;
    first->mValue = gabi::fmadds(scale50, coef6C, first->mValue), second->mValue = gabi::fmadds(scale54, coef70, second->mValue), third->mValue = gabi::fmadds(scale58, coef74, third->mValue);
}

VERIFY(0x02136BD0, applyFloatTransform02136BD0_02136BD0);
