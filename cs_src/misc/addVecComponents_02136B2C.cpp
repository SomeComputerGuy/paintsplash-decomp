#include "paintsplash.h"

struct Frame02136B2C {
    be<f32> mFirst;
    be<f32> mThird;
};

static constexpr u32 kLocalOffset02136B2C = 8;

static void call021369C4WithFrame02136B2C(u32 self, Frame02136B2C* frame, be<f32>* outX, be<f32>* outZ, f32 first, f32 third)
{
    frame->mFirst = first;
    frame->mThird = third;
    f32 xValue = *outX;
    f32 zValue = *outZ;
    gabi::call<void>(0x021369C4, self, &frame->mFirst, &frame->mThird, xValue, zValue);
}

static void addVecComponents_02136B2C(u32 self, be<f32>* outX, be<f32>* outY, be<f32>* outZ, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x02136B2C, void, self, outX, outY, outZ, first, second, third);
    gabi::FrameLocal<Frame02136B2C> frame(kLocalOffset02136B2C);
    call021369C4WithFrame02136B2C(self, frame.get(), outX, outZ, first, third);
    *outX = gabi::fadds_ppc(*outX, frame->mFirst);
    *outY = gabi::fadds_ppc(*outY, second);
    *outZ = gabi::fadds_ppc(*outZ, frame->mThird);
}

VERIFY(0x02136B2C, addVecComponents_02136B2C);
