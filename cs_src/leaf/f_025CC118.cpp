#include "paintsplash.h"

struct Inner025CC118 {
    u8 _pad0x04[0x04];
    be<f32> mY0x04;
    be<f32> mX0x08;
    be<f32> mValue0x0C;
};

struct State025CC118 {
    u8 _pad0x04[0x04];
    gptr<Inner025CC118> mInner0x04;
};

PAINTSPLASH_OFFSET(State025CC118, mInner0x04, 0x04);
PAINTSPLASH_OFFSET(Inner025CC118, mY0x04, 0x04);
PAINTSPLASH_OFFSET(Inner025CC118, mX0x08, 0x08);
PAINTSPLASH_OFFSET(Inner025CC118, mValue0x0C, 0x0C);

static void f_025CC118(State025CC118* self, f64 x, f64 y)
{
    PAINTSPLASH_FUNC(0x025CC118, void, self, x, y);
    f32 constant = *gabi::at<be<f32>>(((0x100880E4u >> 1u) << 1u)); self->mInner0x04.get()->mX0x08 = (f32)x;
    Inner025CC118* inner = self->mInner0x04.get();
    f32 storedX = inner->mX0x08;
    if (y == (f64)constant) {
        inner->mY0x04 = storedX; self->mInner0x04.get()->mValue0x0C = constant;
        return;
    }
    f32 divisor = *gabi::at<be<f32>>(((0x100880ECu >> 1u) << 1u));
    f32 scaled = gabi::fdivs_fpr(gabi::fsubs_fpr((f64)storedX, (f64)inner->mY0x04), gabi::fdivs_fpr(y, (f64)divisor)); inner->mValue0x0C = scaled;
}

VERIFY(0x025CC118, f_025CC118);
