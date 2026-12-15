#include "paintsplash.h"

struct Arg0025DF810 {
    be<u32> mField0x0;
};

struct Rect025DF810 {
    be<u32> mField0x0;
    be<u32> mWidth0x4;
    be<u32> mHeight0x8;
};

PAINTSPLASH_OFFSET(Arg0025DF810, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Rect025DF810, mWidth0x4, 0x4);
PAINTSPLASH_OFFSET(Rect025DF810, mHeight0x8, 0x8);

static constexpr u32 kFirstSlot025DF810 = 0x10089094u;
static constexpr u32 kLastSlot025DF810 = 0x100890A0u;
static constexpr u32 kZero025DF810 = 0u;
static constexpr u32 kOne025DF810 = 1u;

static void setupViewport025DF810(Arg0025DF810* arg0, u32 arg1, Rect025DF810* rect)
{
    PAINTSPLASH_FUNC(0x025DF810, void, arg0, arg1, rect);
    u32 field = arg0->mField0x0; if (field == kZero025DF810) return; if (field == kOne025DF810) return;
    u32 result = gabi::call<u32>(0x0267B650, arg0); if (result == kZero025DF810) return;
    gabi::call<void>(0xC0004FE0u, rect, kZero025DF810); u32 widthBits = rect->mWidth0x4; u32 heightBits = rect->mHeight0x8;
    f32 firstValue = *gabi::at<be<f32>>(kFirstSlot025DF810); f32 widthValue = (f32)(f64)(s32)widthBits; f32 heightValue = (f32)(f64)(s32)heightBits; f32 lastValue = *gabi::at<be<f32>>(kLastSlot025DF810);
    gabi::call<void>(0xC0005190u, firstValue, firstValue, widthValue, heightValue, firstValue, lastValue); gabi::call<void>(0xC00050F0u, kZero025DF810, kZero025DF810, widthBits, heightBits); gabi::call<void>(0xC0005000u, kZero025DF810);
    if (arg1 != kZero025DF810) {
        gabi::call<void>(0x0267B708, kZero025DF810);
    } else {
        gabi::call<void>(0x0267B6C4, kZero025DF810);
    }
}

VERIFY(0x025DF810, setupViewport025DF810);
