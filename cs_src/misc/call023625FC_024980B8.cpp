#include "paintsplash.h"

struct Vec3024980B8 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

struct Vec2024980B8 {
    be<f32> mField0x0;
    be<f32> mField0x4;
};

struct LockedMark024980B8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedMark024980B8, mField0x14, 0x14);

static u32 lockGlobal024980B8()
{
    return gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
}

static void markGlobalDirty024980B8()
{
    gabi::at<LockedMark024980B8>(lockGlobal024980B8())->mField0x14 = 1;
}

struct Frame024980B8 {
    Vec3024980B8 mLocal;
    Vec2024980B8 mArgs;
};

static constexpr u32 kLocalOffset024980B8 = 8;

static void callTargetWithFrame024980B8(Frame024980B8* frame, Vec3024980B8* out, f32 first, f32 second, f32 third)
{
    f32 scale = gabi::load<f32>(0x10054AC0);
    frame->mLocal.mField0x4 = scale;
    frame->mLocal.mField0x0 = scale;
    frame->mLocal.mField0x8 = scale;
    frame->mArgs.mField0x0 = first;
    frame->mArgs.mField0x4 = second;
    u32 context = gabi::load<u32>(gabi::load<u32>(0x100B5F40) + 0x7C);
    u32 subContext = gabi::load<u32>(context + 0x24);
    gabi::call<void>(0x023625FC, subContext, &frame->mLocal, &frame->mArgs, third);
    gabi::call<void>(0x02136CC4, &frame->mLocal, &frame->mLocal.mField0x4, &frame->mLocal.mField0x8);
    markGlobalDirty024980B8();
    *out = frame->mLocal;
}

static void call023625FC_024980B8(Vec3024980B8* out, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x024980B8, void, out, first, second, third);
    gabi::FrameLocal<Frame024980B8> frame(kLocalOffset024980B8);
    callTargetWithFrame024980B8(frame.get(), out, first, second, third);
}

VERIFY(0x024980B8, call023625FC_024980B8);
