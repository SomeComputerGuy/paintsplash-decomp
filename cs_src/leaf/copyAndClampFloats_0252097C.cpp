#include "paintsplash.h"

struct Object0252097C {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u32> mWord0xC;
};

struct WordQuad0252097C {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u32> mWord0xC;
};

struct WordTriple0252097C {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
};

struct ResultObject0252097C {
    u8 _pad0x2DC[0x2DC];
    be<u32> mWord0x2DC;
    be<u32> mWord0x2E0;
    be<u32> mWord0x2E4;
};

struct FlagObject0252097C {
    u8 _pad0x14[0x14];
    be<u32> mWord0x14;
};

struct Frame0252097C {
    u8 _pad0x8[8];
    be<f32> mFloat0x8;
    be<f32> mFloat0xC;
    be<f32> mFloat0x10;
    be<f32> mFloat0x14;
    be<f32> mFloat0x18;
    be<f32> mFloat0x1C;
    be<u32> mWord0x20;
    be<u32> mWord0x24;
    be<u32> mWord0x28;
    be<u32> mWord0x2C;
};

PAINTSPLASH_OFFSET(ResultObject0252097C, mWord0x2DC, 0x2DC);
PAINTSPLASH_OFFSET(ResultObject0252097C, mWord0x2E0, 0x2E0);
PAINTSPLASH_OFFSET(ResultObject0252097C, mWord0x2E4, 0x2E4);
PAINTSPLASH_OFFSET(FlagObject0252097C, mWord0x14, 0x14);
PAINTSPLASH_OFFSET(Frame0252097C, mFloat0x8, 8);
PAINTSPLASH_OFFSET(Frame0252097C, mFloat0xC, 0xC);
PAINTSPLASH_OFFSET(Frame0252097C, mFloat0x10, 0x10);
PAINTSPLASH_OFFSET(Frame0252097C, mFloat0x14, 0x14);
PAINTSPLASH_OFFSET(Frame0252097C, mFloat0x18, 0x18);
PAINTSPLASH_OFFSET(Frame0252097C, mFloat0x1C, 0x1C);
PAINTSPLASH_OFFSET(Frame0252097C, mWord0x20, 0x20);
PAINTSPLASH_OFFSET(Frame0252097C, mWord0x24, 0x24);
PAINTSPLASH_OFFSET(Frame0252097C, mWord0x28, 0x28);
PAINTSPLASH_OFFSET(Frame0252097C, mWord0x2C, 0x2C);

static void copyAndClampFloats_0252097C(Object0252097C* object, f64 first, f64 second, f64 third)
{
    PAINTSPLASH_FUNC(0x0252097C, void, object, first, second, third);
    gabi::NativeFrame<0x68u> frame;
    Frame0252097C* frameData = gabi::at<Frame0252097C>(frame + 0u);
    frameData->mWord0x20 = object->mWord0x0, frameData->mWord0x24 = object->mWord0x4, frameData->mWord0x28 = object->mWord0x8, frameData->mWord0x2C = object->mWord0xC;
    u32 resultAddr = gabi::call<u32>(0x0226DBCCu, gabi::at<WordQuad0252097C>(frame + offsetof(Frame0252097C, mWord0x20)));
    gabi::call<void>(0x022652E8u, gabi::at<WordTriple0252097C>(frame + offsetof(Frame0252097C, mFloat0x14)), gabi::at<ResultObject0252097C>(resultAddr));
    u32 thresholdBits = ((void)resultAddr, gabi::load<u32>(0x1006C164u));
    f64 adjustedFirst = ((void)thresholdBits, first), adjustedSecond = second, adjustedThird = third;
    u32 flagObjectAddr = ((void)adjustedFirst, 0u);
    frameData->mFloat0x8 = (f32)adjustedFirst, adjustedFirst = gabi::load<u32>(frame + offsetof(Frame0252097C, mFloat0x8)) == thresholdBits ? (f64)frameData->mFloat0x14 : adjustedFirst, frameData->mFloat0xC = (f32)adjustedSecond, adjustedSecond = gabi::load<u32>(frame + offsetof(Frame0252097C, mFloat0xC)) == thresholdBits ? (f64)frameData->mFloat0x18 : adjustedSecond, frameData->mFloat0x10 = (f32)adjustedThird, adjustedThird = gabi::load<u32>(frame + offsetof(Frame0252097C, mFloat0x10)) == thresholdBits ? (f64)frameData->mFloat0x1C : adjustedThird, gabi::call<void>(0x0225BD5Cu, gabi::at<ResultObject0252097C>(resultAddr), adjustedFirst, adjustedSecond, adjustedThird), flagObjectAddr = gabi::call<u32>(0x0211CF98u, gabi::at<FlagObject0252097C>(gabi::load<u32>(0x100B5F3Cu)));
    gabi::at<FlagObject0252097C>(flagObjectAddr)->mWord0x14 = 1;
}

VERIFY(0x0252097C, copyAndClampFloats_0252097C);
