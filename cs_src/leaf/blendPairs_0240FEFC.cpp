#include "paintsplash.h"

struct PairGuest0240FEFC {
    be<f32> mValues[2];
};

struct Middle0240FEFC {
    PairGuest0240FEFC mPair0x00;
    PairGuest0240FEFC mPair0x08;
    PairGuest0240FEFC mPair0x10;
    PairGuest0240FEFC mPair0x18;
    PairGuest0240FEFC mPair0x20;
    PairGuest0240FEFC mPair0x28;
};

struct Source0240FEFC {
    PairGuest0240FEFC mPair0x00;
    PairGuest0240FEFC mPair0x08;
};

struct Input0240FEFC {
    u8 _pad0x04[4];
    be<f32> mField0x04;
    be<f32> mField0x08;
    be<f32> mField0x0C;
};

struct Output0240FEFC {
    be<f32> mField0x00;
    be<f32> mField0x04;
    be<f32> mField0x08;
};

struct FloatPair0240FEFC {
    f32 mValues[2];
};

PAINTSPLASH_OFFSET(Middle0240FEFC, mPair0x08, 0x08);
PAINTSPLASH_OFFSET(Middle0240FEFC, mPair0x10, 0x10);
PAINTSPLASH_OFFSET(Middle0240FEFC, mPair0x18, 0x18);
PAINTSPLASH_OFFSET(Middle0240FEFC, mPair0x20, 0x20);
PAINTSPLASH_OFFSET(Middle0240FEFC, mPair0x28, 0x28);
PAINTSPLASH_SIZE(Middle0240FEFC, 48);
PAINTSPLASH_SIZE(PairGuest0240FEFC, 8);
PAINTSPLASH_OFFSET(Source0240FEFC, mPair0x08, 0x08);
PAINTSPLASH_OFFSET(Input0240FEFC, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Input0240FEFC, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Input0240FEFC, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Output0240FEFC, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Output0240FEFC, mField0x08, 0x08);

static constexpr u32 kModeCall0240FEFC = 0x0240A584u;
static constexpr u32 kMiddleCall0240FEFC = 0x0240FEBCu;
static constexpr f32 kSingleSecond0240FEFC = 1.0f;

static void blendPairs0240FEFC(Output0240FEFC* output, Input0240FEFC* input, Source0240FEFC* source)
{
    PAINTSPLASH_FUNC(0x0240FEFC, void, output, input, source);
    auto loadPair = [](PairGuest0240FEFC* pair) { return FloatPair0240FEFC{(f32)pair->mValues[0], (f32)pair->mValues[1]}; }; auto pairMultiply = [](FloatPair0240FEFC a, FloatPair0240FEFC b) { return FloatPair0240FEFC{gabi::fmuls_ppc(a.mValues[0], b.mValues[0]), gabi::fmuls_ppc(a.mValues[1], b.mValues[1])}; }; auto pairMadd = [](FloatPair0240FEFC a, FloatPair0240FEFC c, FloatPair0240FEFC b) { return FloatPair0240FEFC{gabi::fmadds(a.mValues[0], c.mValues[0], b.mValues[0]), gabi::fmadds(a.mValues[1], c.mValues[1], b.mValues[1])}; };
    if ((s32)gabi::call<s32>(kModeCall0240FEFC, input) == 0u) {
        FloatPair0240FEFC sourcePair = loadPair(&source->mPair0x00); f32 inputField = input->mField0x04; f32 sourceField = source->mPair0x08.mValues[0]; FloatPair0240FEFC summed{gabi::fadds_ppc(inputField, sourcePair.mValues[0]), gabi::fadds_ppc((f32)input->mField0x08, sourcePair.mValues[1])}; f32 combined = gabi::fadds_ppc((f32)input->mField0x0C, sourceField);
        output->mField0x04 = summed.mValues[1]; output->mField0x08 = combined; output->mField0x00 = summed.mValues[0];
        return;
    }
    Middle0240FEFC* middle = gabi::call<Middle0240FEFC*>(kMiddleCall0240FEFC, input); FloatPair0240FEFC pair0 = loadPair(&middle->mPair0x00); FloatPair0240FEFC pair1 = loadPair(&middle->mPair0x08); FloatPair0240FEFC sourcePair = loadPair(&source->mPair0x00); FloatPair0240FEFC pair20 = loadPair(&middle->mPair0x20);
    FloatPair0240FEFC product = pairMultiply(pair0, sourcePair); FloatPair0240FEFC sourceSingle{(f32)source->mPair0x08.mValues[0], kSingleSecond0240FEFC}; FloatPair0240FEFC scaled = pairMultiply(pair20, sourcePair); FloatPair0240FEFC pair28 = loadPair(&middle->mPair0x28);
    FloatPair0240FEFC accumulated = pairMadd(pair1, sourceSingle, product); FloatPair0240FEFC pair10 = loadPair(&middle->mPair0x10); FloatPair0240FEFC merged{gabi::fadds_ppc(accumulated.mValues[0], accumulated.mValues[1]), accumulated.mValues[1]}; FloatPair0240FEFC pair18 = loadPair(&middle->mPair0x18);
    FloatPair0240FEFC blended = pairMadd(pair28, sourceSingle, scaled); FloatPair0240FEFC adjusted = pairMultiply(pair10, sourcePair); FloatPair0240FEFC finalPair = pairMadd(pair18, sourceSingle, adjusted);
    f32 extracted0 = merged.mValues[0]; f32 extracted1 = gabi::fadds_ppc(finalPair.mValues[0], finalPair.mValues[1]); f32 sum = gabi::fadds_ppc(blended.mValues[0], blended.mValues[1]); output->mField0x08 = sum; output->mField0x00 = extracted0; output->mField0x04 = extracted1;
}

VERIFY(0x0240FEFC, blendPairs0240FEFC);
