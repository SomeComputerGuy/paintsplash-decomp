#include "paintsplash.h"

struct TransformPairsObj0210FA14 {
    be<f32> mValues0x0[3];
};

struct TransformPairsOther0210FA14 {
    be<f32> mValues0x0[12];
};

static void transformPairs_0210FA14(TransformPairsObj0210FA14* obj, TransformPairsOther0210FA14* other)
{
    PAINTSPLASH_FUNC(0x0210FA14, void, obj, other);
    f32 aFirst = other->mValues0x0[0], aSecond = other->mValues0x0[1], bFirst = other->mValues0x0[2], bSecond = other->mValues0x0[3], mFirst = obj->mValues0x0[0], mSecond = obj->mValues0x0[1], wFirst = obj->mValues0x0[2], cFirst = other->mValues0x0[4], cSecond = other->mValues0x0[5], dFirst = other->mValues0x0[6], dSecond = other->mValues0x0[7], eFirst = other->mValues0x0[8], eSecond = other->mValues0x0[9], fFirst = other->mValues0x0[10], fSecond = other->mValues0x0[11];
    f32 prodAFirst = gabi::fmuls_ppc(aFirst, mFirst), prodASecond = gabi::fmuls_ppc(aSecond, mSecond), row0First = gabi::fmadds(bFirst, wFirst, prodAFirst), row0Second = gabi::fmadds(bSecond, 1.0f, prodASecond), prodCFirst = gabi::fmuls_ppc(cFirst, mFirst), prodCSecond = gabi::fmuls_ppc(cSecond, mSecond), row1First = gabi::fmadds(dFirst, wFirst, prodCFirst), row1Second = gabi::fmadds(dSecond, 1.0f, prodCSecond), prodEFirst = gabi::fmuls_ppc(eFirst, mFirst), prodESecond = gabi::fmuls_ppc(eSecond, mSecond), row2First = gabi::fmadds(fFirst, wFirst, prodEFirst), row2Second = gabi::fmadds(fSecond, 1.0f, prodESecond);
    f32 mergedRow2 = gabi::fadds_ppc(row2First, row2Second), mergedRow0 = gabi::fadds_ppc(row0First, row0Second), mergedRow1 = gabi::fadds_ppc(row1First, row1Second);
    obj->mValues0x0[0] = mergedRow0;
    f32 storedRow0 = obj->mValues0x0[0];
    obj->mValues0x0[1] = gabi::f32_bits(storedRow0) == gabi::f32_bits(mergedRow0) ? mergedRow1 : storedRow0;
    f32 storedRow1 = obj->mValues0x0[1];
    obj->mValues0x0[2] = gabi::f32_bits(storedRow1) == gabi::f32_bits(mergedRow1) ? mergedRow2 : storedRow1;
}

VERIFY(0x0210FA14, transformPairs_0210FA14);
