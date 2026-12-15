#include "paintsplash.h"

struct Vec3Padded02106414 {
    be<f32> mValues0x0[3];
    be<f32> mPad0xC;
};

struct PaddedVec3Source02106414 {
    Vec3Padded02106414 mVecs0x0[3];
};

struct PackedFloats02106414 {
    be<f32> mValues0x0[9];
};

static void copyPaddedVec3s_02106414(PaddedVec3Source02106414* source, PackedFloats02106414* dest)
{
    PAINTSPLASH_FUNC(0x02106414, void, source, dest);
    if (dest == nullptr) {
        return;
    }
    dest->mValues0x0[0] = source->mVecs0x0[0].mValues0x0[0];
    dest->mValues0x0[1] = source->mVecs0x0[0].mValues0x0[1];
    dest->mValues0x0[2] = source->mVecs0x0[0].mValues0x0[2];
    dest->mValues0x0[3] = source->mVecs0x0[1].mValues0x0[0];
    dest->mValues0x0[4] = source->mVecs0x0[1].mValues0x0[1];
    dest->mValues0x0[5] = source->mVecs0x0[1].mValues0x0[2];
    dest->mValues0x0[6] = source->mVecs0x0[2].mValues0x0[0];
    dest->mValues0x0[7] = source->mVecs0x0[2].mValues0x0[1];
    dest->mValues0x0[8] = source->mVecs0x0[2].mValues0x0[2];
}

VERIFY(0x02106414, copyPaddedVec3s_02106414);
