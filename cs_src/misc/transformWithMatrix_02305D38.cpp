#include "paintsplash.h"

struct Holder02305D38 {
    u8 _pad0x164[0x164];
    be<u32> mMatrix0x164;
};

struct Source02305D38 {
    be<f32> mPair0x00[2];
    be<f32> mSingle0x08;
};

struct Matrix02305D38 {
    be<f32> mValues0x00[3];
};

struct Frame02305D38 {
    be<f32> mSlot0x08;
    be<f32> mSlot0x0C;
    be<f32> mSlot0x10;
    be<f32> mSlot0x14;
    be<f32> mSlot0x18;
    be<f32> mSlot0x1C;
    be<f32> mSlot0x20;
    be<f32> mSlot0x24;
    be<f32> mSlot0x28;
    be<f32> mPair0x2C[2];
};

PAINTSPLASH_OFFSET(Holder02305D38, mMatrix0x164, 0x164);
PAINTSPLASH_OFFSET(Source02305D38, mSingle0x08, 0x08);
PAINTSPLASH_OFFSET(Matrix02305D38, mValues0x00, 0x00);
PAINTSPLASH_OFFSET(Frame02305D38, mSlot0x08, 0x00);
PAINTSPLASH_OFFSET(Frame02305D38, mPair0x2C, 0x24);

static void transformWithMatrix02305D38(u32 self, Source02305D38* source, u32 fifth)
{
    PAINTSPLASH_FUNC(0x02305D38, void, self, source, fifth);
    if (source == nullptr || fifth == 0u) return;
    gabi::FrameLocal<Frame02305D38> frame(8u);
    Holder02305D38* holder = gabi::at<Holder02305D38>(gabi::call<u32>(0x02305D24, self));
    Matrix02305D38* matrix = gabi::at<Matrix02305D38>(holder->mMatrix0x164.get());
    f32 diff0, diff1, first, second, third, difference, squared, combined, subValue, denominator;
    diff0 = gabi::fsubs_ppc(source->mPair0x00[0].get(), matrix->mValues0x00[0].get()), diff1 = gabi::fsubs_ppc(source->mPair0x00[1].get(), matrix->mValues0x00[1].get()), frame->mPair0x2C[0] = diff0, frame->mPair0x2C[1] = diff1;
    first = frame->mPair0x2C[0].get(), second = frame->mPair0x2C[1].get(), third = matrix->mValues0x00[2].get(), difference = gabi::fsubs_ppc(source->mSingle0x08.get(), third), frame->mSlot0x08 = first, frame->mSlot0x0C = second, frame->mSlot0x10 = difference, frame->mSlot0x14 = matrix->mValues0x00[0].get(), frame->mSlot0x18 = matrix->mValues0x00[1].get(), frame->mSlot0x1C = third;
    squared = gabi::fmuls_ppc(frame->mSlot0x0C.get(), gabi::fsubs_ppc(source->mPair0x00[1].get(), frame->mSlot0x18.get())), combined = gabi::fmadds(frame->mSlot0x08.get(), frame->mSlot0x08.get(), squared), subValue = frame->mSlot0x10.get(), denominator = gabi::fmadds(subValue, subValue, combined), frame->mSlot0x28 = subValue, frame->mSlot0x24 = frame->mSlot0x0C.get(), frame->mSlot0x20 = frame->mSlot0x08.get();
    gabi::call<void>(0x0274C924, denominator), gabi::call<void>(0x02697448, frame.a + 0xCu, self + 0x0Cu, 0u, fifth);
}

VERIFY(0x02305D38, transformWithMatrix02305D38);
