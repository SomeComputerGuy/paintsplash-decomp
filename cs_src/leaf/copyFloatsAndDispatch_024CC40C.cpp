#include "paintsplash.h"

struct FloatOut024CC40C {
    be<f32> mValue0x0;
};

struct Queried024CC40C {
    u8 _pad0xC[0xC];
    be<f32> mField0xC;
    u8 _pad0x10[0x4];
    be<f32> mSecond0x14;
    u8 _pad0x18[0x33F0];
    be<u32> mField0x3408;
};

PAINTSPLASH_OFFSET(Queried024CC40C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Queried024CC40C, mSecond0x14, 0x14);
PAINTSPLASH_OFFSET(Queried024CC40C, mField0x3408, 0x3408);

static void copyFloatsAndDispatch_024CC40C(u32 argument, FloatOut024CC40C* firstOut, FloatOut024CC40C* secondOut)
{
    PAINTSPLASH_FUNC(0x024CC40C, void, argument, firstOut, secondOut);
    u32 resolved = gabi::call<u32>(0x02414A40, argument);
    Queried024CC40C* queried = gabi::at<Queried024CC40C>(gabi::call<u32>(0x021348B0, resolved));
    f32 secondFloat = (firstOut->mValue0x0 = queried->mField0xC, secondOut->mValue0x0 = queried->mSecond0x14, gabi::load<f32>(0x1005C45Cu)), firstFloat = gabi::load<f32>((u32)queried->mField0x3408 == 2u ? 0x1005C470u : 0x1005C474u);
    gabi::call<void>(0x02136A4C, firstOut, secondOut, firstFloat, secondFloat);
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)) + 0x14u, 1u);
}

VERIFY(0x024CC40C, copyFloatsAndDispatch_024CC40C);
