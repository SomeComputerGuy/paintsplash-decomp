#include "paintsplash.h"

struct FloatTriple0255153C {
    be<f32> mFirst;
    be<f32> mSecond;
    be<f32> mThird;
};

static constexpr u32 kValuesOffset = 8;

static void applyFloatValues0255153C(f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x0255153C, void, first, second, third);
    gabi::FrameLocal<FloatTriple0255153C> values(kValuesOffset);
    values->mFirst = first; values->mSecond = second; values->mThird = third; u32 base = *gabi::at<be<u32>>(0x100B5EECu);
    u32 inner = *gabi::at<be<u32>>(base + 0x188u);
    u32 object = gabi::call<u32>(0x02375E90, gabi::at<be<u32>>(inner + 4u)->get(), 0x10077EF8u);
    if ((s32)object != 0) {
        u32 valuesEa = gabi::ea(values.get());
        gabi::call<void>(0x0236D144, object, valuesEa);
        gabi::call<void>(0x0236D184, object, valuesEa + 4u);
        gabi::call<void>(0x0236D164, object, valuesEa + 8u);
    }
    u32 context = gabi::call<u32>(0x0211CF98, gabi::at<be<u32>>(0x100B5F3Cu)->get());
    *gabi::at<be<u32>>(context + 0x14u) = 1u;
}

VERIFY(0x0255153C, applyFloatValues0255153C);
