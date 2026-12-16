#include "paintsplash.h"

struct SubObject026ECE2C {
    be<f32> mFirst0x0;
    be<f32> mSecond0x4;
    be<f32> mThird0x8;
    be<f32> mFourth0xC;
};

PAINTSPLASH_OFFSET(SubObject026ECE2C, mFourth0xC, 0xC);

struct SelfObject026ECE2C {
    be<u32> mVTable0x0;
};

static SelfObject026ECE2C* constructObjectWithScaledConstants_026ECE2C(SelfObject026ECE2C* self)
{
    PAINTSPLASH_FUNC(0x026ECE2C, SelfObject026ECE2C*, self);
    if (!self) {
        self = gabi::call<SelfObject026ECE2C*>(0x02413DAC, 0x14u);
        if (!self) return self;
    }
    u32 selfAddress = gabi::ea(self); self->mVTable0x0 = 0x100AB9A4u;
    SubObject026ECE2C* subObject;
    if (selfAddress + 4u != 0) {
        subObject = gabi::at<SubObject026ECE2C>(selfAddress + 4u);
    } else {
        subObject = gabi::call<SubObject026ECE2C*>(0x02413DAC, 0x10u);
        if (!subObject) return self;
    }
    f32 firstConstant = gabi::load<f32>(0x1009D364u), secondConstant = gabi::load<f32>(0x100AB8C4u), doubledConstant = gabi::fadds_ppc(firstConstant, firstConstant), thirdConstant = gabi::load<f32>(0x100AB8C0u), quotient = gabi::fdivs_ppc(firstConstant, secondConstant), fourthConstant = gabi::load<f32>(0x100AB8C8u), product = gabi::fmuls_ppc(firstConstant, thirdConstant), secondQuotient = gabi::fdivs_ppc(doubledConstant, fourthConstant);
    subObject->mFirst0x0 = product; f32 fifthConstant = gabi::load<f32>(0x100AB88Cu); subObject->mFourth0xC = fifthConstant; subObject->mSecond0x4 = quotient; subObject->mThird0x8 = secondQuotient;
    return self;
}

VERIFY(0x026ECE2C, constructObjectWithScaledConstants_026ECE2C);
