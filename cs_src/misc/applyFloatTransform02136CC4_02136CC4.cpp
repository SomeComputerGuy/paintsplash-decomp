#include "paintsplash.h"
#include "g_globals.h"

struct FloatValue02136CC4 {
    be<f32> mValue;
};

struct FloatHolder02136CC4 {
    u8 _pad0x50[0x50];
    be<f32> mScale0x50;
    be<f32> mScale0x54;
    be<f32> mScale0x58;
    u8 _pad0x60[4];
    be<f32> mField0x60;
    u8 _pad0x80[0x1C];
    be<u32> mField0x80;
};

struct FloatCoef02136CC4 {
    u8 _pad0x6C[0x6C];
    be<f32> mField0x6C;
    be<f32> mField0x70;
    be<f32> mField0x74;
};

PAINTSPLASH_OFFSET(FloatHolder02136CC4, mScale0x50, 0x50);
PAINTSPLASH_OFFSET(FloatHolder02136CC4, mField0x60, 0x60);
PAINTSPLASH_OFFSET(FloatHolder02136CC4, mField0x80, 0x80);
PAINTSPLASH_OFFSET(FloatCoef02136CC4, mField0x6C, 0x6C);

static void applyFloatTransform02136CC4_02136CC4(FloatValue02136CC4* first, FloatValue02136CC4* second, FloatValue02136CC4* third)
{
    PAINTSPLASH_FUNC(0x02136CC4, void, first, second, third);
    FloatHolder02136CC4* holder = gabi::at<FloatHolder02136CC4>(g_100B5F40.get());
    f32 scale54 = holder->mScale0x54, field60 = holder->mField0x60, scale58 = holder->mScale0x58, scale50;
    u32 coefAddr = (scale50 = holder->mScale0x50, gabi::call<u32>(0x02159148, (u32)holder->mField0x80, 0u));
    FloatCoef02136CC4* coef = gabi::at<FloatCoef02136CC4>(coefAddr);
    f32 coef6C = coef->mField0x6C, coef70 = coef->mField0x70, coef74 = coef->mField0x74;
    first->mValue = gabi::fnmsubs(scale50, coef6C, first->mValue), second->mValue = gabi::fnmsubs(scale54, coef70, second->mValue), third->mValue = gabi::fnmsubs(scale58, coef74, third->mValue), gabi::call<void>(0x0241396C, first, third, field60);
}

VERIFY(0x02136CC4, applyFloatTransform02136CC4_02136CC4);
