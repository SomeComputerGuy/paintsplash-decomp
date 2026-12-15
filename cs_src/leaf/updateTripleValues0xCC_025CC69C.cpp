#include "paintsplash.h"

struct Inner025CC69C {
    u8 _pad0xCC[0xCC];
    be<f32> mPrevious;
    be<f32> mCurrent;
    be<f32> mResult;
};

struct Holder025CC69C {
    u8 _pad0x4[0x4];
    gptr<Inner025CC69C> mInner0x4;
};

PAINTSPLASH_OFFSET(Inner025CC69C, mPrevious, 0xCC);
PAINTSPLASH_OFFSET(Inner025CC69C, mCurrent, 0xD0);
PAINTSPLASH_OFFSET(Inner025CC69C, mResult, 0xD4);
PAINTSPLASH_OFFSET(Holder025CC69C, mInner0x4, 0x4);

static void updateTripleValues0xCC_025CC69C(Holder025CC69C* self, f32 value, f32 other)
{
    PAINTSPLASH_FUNC(0x025CC69C, void, self, value, other);
    Inner025CC69C* inner = self->mInner0x4.get();
    inner->mCurrent = value;
    f32 current = inner->mCurrent;
    if (other == *gabi::at<be<f32>>(0x100880E4u)) {
        inner->mPrevious = current, inner->mResult = *gabi::at<be<f32>>(0x100880E4u);
        return;
    }
    inner->mResult = gabi::fdivs_ppc(gabi::fsubs_ppc(current, inner->mPrevious), gabi::fdivs_ppc(other, *gabi::at<be<f32>>(0x100880ECu)));
}

VERIFY(0x025CC69C, updateTripleValues0xCC_025CC69C);
