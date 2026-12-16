#include "paintsplash.h"

struct Vec302498158 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

struct Vec202498158 {
    be<f32> mField0x0;
    be<f32> mField0x4;
};

struct LockedMark02498158 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedMark02498158, mField0x14, 0x14);

static u32 lockGlobal02498158()
{
    return gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
}

static void markGlobalDirty02498158()
{
    gabi::at<LockedMark02498158>(lockGlobal02498158())->mField0x14 = 1;
}

struct Frame02498158 {
    Vec302498158 mLocal;
    Vec202498158 mArgs;
};

static constexpr u32 kLocalOffset02498158 = 8;

static void callTargetWithFrame02498158(Frame02498158* frame, Vec302498158* out, f32 first, f32 second, f32 third)
{
    f32 scale = gabi::load<f32>(0x10054AC0);
    frame->mLocal.mField0x4 = scale;
    frame->mLocal.mField0x0 = scale;
    frame->mLocal.mField0x8 = scale;
    frame->mArgs.mField0x0 = first;
    frame->mArgs.mField0x4 = second;
    u32 context = gabi::load<u32>(gabi::load<u32>(0x100B5F40) + 0x7C);
    u32 subContext = gabi::load<u32>(context + 0x24);
    gabi::call<void>(0x02362ADC, subContext, &frame->mLocal, &frame->mArgs, third);
    gabi::call<void>(0x02136CC4, &frame->mLocal, &frame->mLocal.mField0x4, &frame->mLocal.mField0x8);
    markGlobalDirty02498158();
    *out = frame->mLocal;
}

static void call02362ADC_02498158(Vec302498158* out, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x02498158, void, out, first, second, third);
    gabi::FrameLocal<Frame02498158> frame(kLocalOffset02498158);
    callTargetWithFrame02498158(frame.get(), out, first, second, third);
}

VERIFY(0x02498158, call02362ADC_02498158);
