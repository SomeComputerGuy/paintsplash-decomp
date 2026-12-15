#include "paintsplash.h"

struct PackedFloatsSource02106EFC {
    be<f32> mValues0x0[9];
};

struct SpacedFloatsDest02106EFC {
    be<f32> mValue0x0;
    be<f32> mValue0x4;
    be<f32> mValue0x8;
    be<f32> mPad0xC;
    be<f32> mValue0x10;
    be<f32> mValue0x14;
    be<f32> mValue0x18;
    be<f32> mPad0x1C;
    be<f32> mValue0x20;
    be<f32> mValue0x24;
    be<f32> mValue0x28;
};

PAINTSPLASH_OFFSET(SpacedFloatsDest02106EFC, mPad0xC, 0xC);
PAINTSPLASH_OFFSET(SpacedFloatsDest02106EFC, mValue0x10, 0x10);
PAINTSPLASH_OFFSET(SpacedFloatsDest02106EFC, mPad0x1C, 0x1C);
PAINTSPLASH_OFFSET(SpacedFloatsDest02106EFC, mValue0x28, 0x28);

static void copyPackedFloats_02106EFC(PackedFloatsSource02106EFC* source, SpacedFloatsDest02106EFC* dest)
{
    PAINTSPLASH_FUNC(0x02106EFC, void, source, dest);
    if (dest == nullptr) {
        return;
    }
    dest->mValue0x0 = source->mValues0x0[0];
    dest->mValue0x4 = source->mValues0x0[1];
    dest->mValue0x8 = source->mValues0x0[2];
    dest->mValue0x10 = source->mValues0x0[3];
    dest->mValue0x14 = source->mValues0x0[4];
    dest->mValue0x18 = source->mValues0x0[5];
    dest->mValue0x20 = source->mValues0x0[6];
    dest->mValue0x24 = source->mValues0x0[7];
    dest->mValue0x28 = source->mValues0x0[8];
}

VERIFY(0x02106EFC, copyPackedFloats_02106EFC);
