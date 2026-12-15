#include "paintsplash.h"

struct PairedFloatSource02411540 {
    u8 _pad0x4[4];
    be<f32> mFirst0x4;
    be<f32> mFirst0x8;
    be<f32> mField0xC;
    u8 _pad0x10[0x154];
    be<f32> mSecond0x164;
    be<f32> mSecond0x168;
    be<f32> mField0x16C;
};

struct PairedFloatOutput02411540 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(PairedFloatSource02411540, mFirst0x4, 4);
PAINTSPLASH_OFFSET(PairedFloatSource02411540, mField0xC, 0xC);
PAINTSPLASH_OFFSET(PairedFloatSource02411540, mSecond0x164, 0x164);
PAINTSPLASH_OFFSET(PairedFloatSource02411540, mField0x16C, 0x16C);

static void addPairedFloats_02411540(PairedFloatOutput02411540* output, PairedFloatSource02411540* source)
{
    PAINTSPLASH_FUNC(0x02411540, void, output, source);
    f32 firstSum = gabi::fadds_fpr(gabi::fpr_from((f32)source->mSecond0x164), gabi::fpr_from((f32)source->mFirst0x4)); f32 secondSum = gabi::fadds_fpr(gabi::fpr_from((f32)source->mSecond0x168), gabi::fpr_from((f32)source->mFirst0x8));
    f32 thirdSum = gabi::fadds_fpr(gabi::fpr_from((f32)source->mField0xC), gabi::fpr_from((f32)source->mField0x16C)); output->mField0x0 = firstSum; output->mField0x4 = secondSum; output->mField0x8 = thirdSum;
}

VERIFY(0x02411540, addPairedFloats_02411540);
