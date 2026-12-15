#include "paintsplash.h"

struct FloatTriple0210FB28 {
    be<f32> mFirst;
    be<f32> mSecond;
    be<f32> mThird;
};

static u32 allFloatFieldsEqualConstant_0210FB28(FloatTriple0210FB28* self)
{
    PAINTSPLASH_FUNC(0x0210FB28, u32, self);
    f32 constant = gabi::load<f32>(0x100154C4u);
    if (self->mFirst != constant || self->mSecond != constant || self->mThird != constant) return 0;
    return 1;
}

VERIFY(0x0210FB28, allFloatFieldsEqualConstant_0210FB28);
