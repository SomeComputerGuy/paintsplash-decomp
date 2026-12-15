#include "paintsplash.h"

struct FloatTriple0246A278 {
    be<f32> mFirst;
    be<f32> mSecond;
    be<f32> mThird;
};

static u32 allFloatFieldsEqualConstant_0246A278(FloatTriple0246A278* self)
{
    PAINTSPLASH_FUNC(0x0246A278, u32, self);
    f32 constant = gabi::load<f32>(0x1004C954u);
    if (self->mFirst != constant || self->mSecond != constant || self->mThird != constant) return 0;
    return 1;
}

VERIFY(0x0246A278, allFloatFieldsEqualConstant_0246A278);
