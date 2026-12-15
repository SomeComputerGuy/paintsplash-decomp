#include "paintsplash.h"

struct SelfObject02206E6C {
    be<f32> mFirst0x0;
    be<f32> mSecond0x4;
    be<f32> mThird0x8;
    be<f32> mFourth0xC;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(SelfObject02206E6C, mField0x10, 0x10);

static SelfObject02206E6C* constructFourFloatObject_02206E6C(SelfObject02206E6C* self, f32 first, f32 second, f32 third, f32 fourth)
{
    PAINTSPLASH_FUNC(0x02206E6C, SelfObject02206E6C*, self, first, second, third, fourth);
    if (!self) {
        self = gabi::call<SelfObject02206E6C*>(0x02413DAC, 0x14u);
        if (!self) return self;
    }
    self->mFirst0x0 = first; self->mSecond0x4 = second; self->mField0x10 = 0u; self->mFourth0xC = fourth; self->mThird0x8 = third;
    return self;
}

VERIFY(0x02206E6C, constructFourFloatObject_02206E6C);
