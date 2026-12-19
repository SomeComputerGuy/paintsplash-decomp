#include "paintsplash.h"
#include "g_globals.h"

struct FloatTriple021DF6C8 {
    be<f32> mFirst0x0;
    be<f32> mSecond0x4;
    be<f32> mThird0x8;
};

struct SelfObject021DF6C8 {
    be<u16> mField0x0;
};

static void storeConstantToTriple021DF6C8(FloatTriple021DF6C8* triple, f32 value)
{
    triple->mSecond0x4 = value; triple->mFirst0x0 = value; triple->mThird0x8 = value;
}

static SelfObject021DF6C8* constructObjectWithFloatTriplesAndTag_021DF6C8(SelfObject021DF6C8* self)
{
    PAINTSPLASH_FUNC(0x021DF6C8, SelfObject021DF6C8*, self);
    if (!self) {
        self = gabi::call<SelfObject021DF6C8*>(0x02413DAC, 0x28u);
        if (!self) return self;
    }
    u32 selfAddress = gabi::ea(self); f32 constant = g_10021EB4.get();
    if (selfAddress + 0x10u != 0) {
        storeConstantToTriple021DF6C8(gabi::at<FloatTriple021DF6C8>(selfAddress + 0x10u), constant);
    } else {
        FloatTriple021DF6C8* allocated = gabi::call<FloatTriple021DF6C8*>(0x02413DAC, 0xCu);
        if (allocated) storeConstantToTriple021DF6C8(allocated, constant);
    }
    if (selfAddress + 0x1Cu != 0) {
        storeConstantToTriple021DF6C8(gabi::at<FloatTriple021DF6C8>(selfAddress + 0x1Cu), constant);
    } else {
        FloatTriple021DF6C8* allocated = gabi::call<FloatTriple021DF6C8*>(0x02413DAC, 0xCu);
        if (allocated) storeConstantToTriple021DF6C8(allocated, constant);
    }
    self->mField0x0 = 0xFFFEu;
    return self;
}

VERIFY(0x021DF6C8, constructObjectWithFloatTriplesAndTag_021DF6C8);
