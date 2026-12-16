#include "paintsplash.h"

struct FloatTriple024B4674 {
    be<f32> mFirst;
    be<f32> mSecond;
    be<f32> mThird;
};

static constexpr u32 kValuesOffset = 8;

static void applyFloatValues024B4674(f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x024B4674, void, first, second, third);
    gabi::FrameLocal<FloatTriple024B4674> values(kValuesOffset);
    values->mFirst = first; values->mSecond = second; values->mThird = third; u32 base = *gabi::at<be<u32>>(0x100B5F40u);
    u32 inner = *gabi::at<be<u32>>(base + 0x7Cu);
    u32 object = gabi::call<u32>(0x02375E90, gabi::at<be<u32>>(inner + 0x24u)->get(), 0x10058BDCu);
    if ((s32)object != 0) {
        u32 valuesEa = gabi::ea(values.get());
        gabi::call<void>(0x0236D144, object, valuesEa);
        gabi::call<void>(0x0236D184, object, valuesEa + 4u);
        gabi::call<void>(0x0236D164, object, valuesEa + 8u);
    }
    u32 context = gabi::call<u32>(0x0211CF98, gabi::at<be<u32>>(0x100B5F3Cu)->get());
    *gabi::at<be<u32>>(context + 0x14u) = 1u;
}

VERIFY(0x024B4674, applyFloatValues024B4674);
