#include "paintsplash.h"

struct FloatHolder0270474C {
    be<f32> mField0x00;
    be<f32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(FloatHolder0270474C, mField0x00, 0x00);
PAINTSPLASH_OFFSET(FloatHolder0270474C, mField0x04, 0x04);
PAINTSPLASH_OFFSET(FloatHolder0270474C, mField0x08, 0x08);
PAINTSPLASH_OFFSET(FloatHolder0270474C, mField0x0C, 0x0C);

static FloatHolder0270474C* allocOrInitFloatHolder_0270474C(FloatHolder0270474C* self)
{
    PAINTSPLASH_FUNC(0x0270474C, FloatHolder0270474C*, self);
    if (self == nullptr) {
        self = gabi::call<FloatHolder0270474C*>(0x02413DAC, 0x10u);
        if (self == nullptr) {
            return self;
        }
    }
    f32 value = *gabi::at<be<f32>>(0x100ABCECu);
    self->mField0x08 = 0, self->mField0x04 = value, self->mField0x0C = 0, self->mField0x00 = value;
    return self;
}

VERIFY(0x0270474C, allocOrInitFloatHolder_0270474C);
