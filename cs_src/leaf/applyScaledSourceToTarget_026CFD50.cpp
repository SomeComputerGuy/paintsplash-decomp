#include "paintsplash.h"

struct SelfObject026CFD50 {
    u8 _pad0x274[0x274];
    be<u32> mTable0x274;
    be<u32> mTable0x278;
    be<u32> mTable0x27C;
};

struct TargetObject026CFD50 {
    u8 _pad0x10[0x10];
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<f32> mField0x18;
    be<f32> mField0x1C;
    u8 _pad0xE4[0xE4];
    be<u32> mMatrix0x104;
};

struct SourceObject026CFD50 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<u8> mFlag0xC;
};

struct Matrix026CFD50 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<f32> mField0x18;
    be<f32> mField0x1C;
    be<f32> mField0x20;
    be<f32> mField0x24;
    be<f32> mField0x28;
};

PAINTSPLASH_OFFSET(SelfObject026CFD50, mTable0x274, 0x274);
PAINTSPLASH_OFFSET(SelfObject026CFD50, mTable0x278, 0x278);
PAINTSPLASH_OFFSET(SelfObject026CFD50, mTable0x27C, 0x27C);
PAINTSPLASH_OFFSET(TargetObject026CFD50, mField0x10, 0x10);
PAINTSPLASH_OFFSET(TargetObject026CFD50, mField0x14, 0x14);
PAINTSPLASH_OFFSET(TargetObject026CFD50, mField0x18, 0x18);
PAINTSPLASH_OFFSET(TargetObject026CFD50, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(TargetObject026CFD50, mMatrix0x104, 0x104);
PAINTSPLASH_OFFSET(SourceObject026CFD50, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SourceObject026CFD50, mField0x8, 0x8);
PAINTSPLASH_OFFSET(SourceObject026CFD50, mFlag0xC, 0xC);
PAINTSPLASH_OFFSET(Matrix026CFD50, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Matrix026CFD50, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Matrix026CFD50, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Matrix026CFD50, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Matrix026CFD50, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Matrix026CFD50, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Matrix026CFD50, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Matrix026CFD50, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Matrix026CFD50, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Matrix026CFD50, mField0x28, 0x28);
PAINTSPLASH_SIZE(Matrix026CFD50, 0x2C);

static u32 applyScaledSourceToTarget_026CFD50(SelfObject026CFD50* self, TargetObject026CFD50* target, SourceObject026CFD50* source, f32 input)
{
    PAINTSPLASH_FUNC(0x026CFD50, u32, self, target, source, input);
    u32 firstTable = self->mTable0x274;
    f32 secondComponent;
    f32 thirdComponent;
    f32 fourthComponent;
    if (firstTable == 0u) {
        f32 targetField = target->mField0x10;
        thirdComponent = gabi::fmuls_ppc(source->mField0x4, targetField); fourthComponent = gabi::fmuls_ppc(source->mField0x8, targetField); secondComponent = gabi::fmuls_ppc(source->mField0x0, targetField);
    } else {
        u32 secondTable = self->mTable0x278; u32 thirdTable = self->mTable0x27C;
        f32 baseValue = gabi::call<f32>(0x026BE05C, self, target, 0x23u);
        s32 index = gabi::call<s32>(0x026CDAD0, firstTable, baseValue);
        secondComponent = gabi::call<f32>(0x026CDB20, firstTable, index, baseValue);
        thirdComponent = gabi::call<f32>(0x026CDB20, secondTable, index, baseValue);
        fourthComponent = gabi::call<f32>(0x026CDB20, thirdTable, index, baseValue);
        f32 targetField = target->mField0x10;
        fourthComponent = gabi::fmuls_ppc(fourthComponent, targetField); secondComponent = gabi::fmuls_ppc(secondComponent, targetField); thirdComponent = gabi::fmuls_ppc(thirdComponent, targetField);
    }
    u32 returnAddr = gabi::ea(source) + 0x10u; f32 fourthScaled = gabi::fmuls_ppc(fourthComponent, input); f32 targetField0x14 = target->mField0x14;
    if (source->mFlag0xC == 0u) {
        target->mField0x18 = gabi::fmadds(thirdComponent, input, target->mField0x18); target->mField0x14 = gabi::fmadds(secondComponent, input, targetField0x14); target->mField0x1C = gabi::fadds_ppc(target->mField0x1C, fourthScaled);
        return returnAddr;
    }
    Matrix026CFD50* matrix = gabi::at<Matrix026CFD50>(target->mMatrix0x104.get()); f32 thirdScaled = gabi::fmuls_ppc(thirdComponent, input); f32 secondScaled = gabi::fmuls_ppc(secondComponent, input);
    target->mField0x14 = gabi::fadds_ppc(targetField0x14, gabi::fmadds(fourthScaled, matrix->mField0x20, gabi::fmadds(secondScaled, matrix->mField0x0, gabi::fmuls_ppc(thirdScaled, matrix->mField0x10)))); target->mField0x18 = gabi::fadds_ppc(target->mField0x18, gabi::fmadds(fourthScaled, matrix->mField0x24, gabi::fmadds(secondScaled, matrix->mField0x4, gabi::fmuls_ppc(thirdScaled, matrix->mField0x14)))); target->mField0x1C = gabi::fadds_ppc(target->mField0x1C, gabi::fmadds(fourthScaled, matrix->mField0x28, gabi::fmadds(secondScaled, matrix->mField0x8, gabi::fmuls_ppc(thirdScaled, matrix->mField0x18))));
    return returnAddr;
}

VERIFY(0x026CFD50, applyScaledSourceToTarget_026CFD50);
