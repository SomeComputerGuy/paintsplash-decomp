#include "paintsplash.h"

struct FloatFields0246A218 {
    be<f32> mValues[3];
};

static void setAllFloatFields_0246A218(FloatFields0246A218* self)
{
    PAINTSPLASH_FUNC(0x0246A218, void, self);
    if (self == nullptr) {
        return;
    }
    f32 value = *gabi::at<be<f32>>(0x1004C954u);
    for (auto& field : self->mValues) {
        field = value;
    }
}

VERIFY(0x0246A218, setAllFloatFields_0246A218);
