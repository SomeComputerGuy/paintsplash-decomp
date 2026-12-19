#include "paintsplash.h"
#include "g_globals.h"

struct FloatTriple021D9228 {
    be<f32> mFirst0x0;
    be<f32> mSecond0x4;
    be<f32> mThird0x8;
};

PAINTSPLASH_OFFSET(FloatTriple021D9228, mThird0x8, 0x8);

struct SelfObject021D9228 {
    be<u8> mField0x0;
};

static void storeConstantToTriple(FloatTriple021D9228* triple, f32 value)
{
    triple->mSecond0x4 = value; triple->mFirst0x0 = value; triple->mThird0x8 = value;
}

static SelfObject021D9228* constructObjectWithFloatTriples_021D9228(SelfObject021D9228* self)
{
    PAINTSPLASH_FUNC(0x021D9228, SelfObject021D9228*, self);
    if (!self) {
        self = gabi::call<SelfObject021D9228*>(0x02413DAC, 0x1Cu);
        if (!self) return self;
    }
    f32 constant = g_10021B4C.get(); u32 selfAddress = gabi::ea(self);
    gabi::store<u8>(selfAddress, 0u);
    if (selfAddress + 4u != 0) {
        storeConstantToTriple(gabi::at<FloatTriple021D9228>(selfAddress + 4u), constant);
    } else {
        FloatTriple021D9228* allocated = gabi::call<FloatTriple021D9228*>(0x02413DAC, 0xCu);
        if (allocated) storeConstantToTriple(allocated, constant);
    }
    if (selfAddress + 0x10u != 0) {
        storeConstantToTriple(gabi::at<FloatTriple021D9228>(selfAddress + 0x10u), constant);
    } else {
        FloatTriple021D9228* allocated = gabi::call<FloatTriple021D9228*>(0x02413DAC, 0xCu);
        if (!allocated) return self;
        storeConstantToTriple(allocated, constant);
    }
    return self;
}

VERIFY(0x021D9228, constructObjectWithFloatTriples_021D9228);
