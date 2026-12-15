#include "paintsplash.h"

struct Inner025CC1B8 {
    u8 _pad0x1C[0x1C];
    be<f32> mPrevious;
    be<f32> mCurrent;
    be<f32> mResult;
};

struct Holder025CC1B8 {
    u8 _pad0x4[0x4];
    gptr<Inner025CC1B8> mInner0x4;
};

PAINTSPLASH_OFFSET(Inner025CC1B8, mPrevious, 0x1C);
PAINTSPLASH_OFFSET(Inner025CC1B8, mCurrent, 0x20);
PAINTSPLASH_OFFSET(Inner025CC1B8, mResult, 0x24);
PAINTSPLASH_OFFSET(Holder025CC1B8, mInner0x4, 0x4);

static void updateTripleValues0x1C_025CC1B8(Holder025CC1B8* self, f32 value, f32 other)
{
    PAINTSPLASH_FUNC(0x025CC1B8, void, self, value, other);
    Inner025CC1B8* inner = self->mInner0x4.get();
    inner->mCurrent = value;
    f32 current = inner->mCurrent;
    if (other == *gabi::at<be<f32>>(0x100880E4u)) {
        inner->mPrevious = current, inner->mResult = *gabi::at<be<f32>>(0x100880E4u);
        return;
    }
    inner->mResult = gabi::fdivs_ppc(gabi::fsubs_ppc(current, inner->mPrevious), gabi::fdivs_ppc(other, *gabi::at<be<f32>>(0x100880ECu)));
}

VERIFY(0x025CC1B8, updateTripleValues0x1C_025CC1B8);
