#include "paintsplash.h"

struct Src025449C8 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

struct Local025449C8 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

struct Out025449C8 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

struct Floats025449C8 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

struct Ptr025449C8 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

struct Cf025449C8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Global025449C8 {
    be<u32> mValue0x0;
};

PAINTSPLASH_OFFSET(Src025449C8, mField0x4, 0x04);
PAINTSPLASH_OFFSET(Src025449C8, mField0x8, 0x08);
PAINTSPLASH_OFFSET(Local025449C8, mField0x4, 0x04);
PAINTSPLASH_OFFSET(Local025449C8, mField0x8, 0x08);
PAINTSPLASH_OFFSET(Out025449C8, mField0x4, 0x04);
PAINTSPLASH_OFFSET(Out025449C8, mField0x8, 0x08);
PAINTSPLASH_OFFSET(Floats025449C8, mField0x8, 0x08);
PAINTSPLASH_OFFSET(Ptr025449C8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Cf025449C8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Global025449C8, mValue0x0, 0x00);

static constexpr u32 kLocalOff025449C8 = 0x08;
static constexpr u32 kGlobalSlot025449C8 = 0x100B5F3Cu;
static constexpr u32 kValidFlag025449C8 = 1u;

static void loadFloatTriple025449C8(Out025449C8* out, u32 arg1)
{
    PAINTSPLASH_FUNC(0x025449C8, void, out, arg1);
    gabi::FrameLocal<Local025449C8> local(kLocalOff025449C8);
    Src025449C8* src = gabi::call<Src025449C8*>(0x02412948); local->mField0x0 = src->mField0x0; local->mField0x4 = src->mField0x4; local->mField0x8 = src->mField0x8; u32 middle = gabi::call<u32>(0x0211E564, arg1); u32 result = gabi::call<u32>(0x023D4BBC, middle);
    if ((s32)result == 0) {
        f32 third = local->mField0x8; f32 first = local->mField0x0; u32 global = gabi::at<Global025449C8>(kGlobalSlot025449C8)->mValue0x0; f32 second = local->mField0x4;
        u32 cfResult = gabi::call<u32>(0x0211CF98, global); gabi::at<Cf025449C8>(cfResult)->mField0x14 = kValidFlag025449C8; out->mField0x0 = first; out->mField0x4 = second; out->mField0x8 = third;
        return;
    }
    u32 floatsPtr = gabi::at<Ptr025449C8>(result)->mField0x10; u32 global = gabi::at<Global025449C8>(kGlobalSlot025449C8)->mValue0x0; f32 third = gabi::at<Floats025449C8>(floatsPtr)->mField0x8; f32 first = gabi::at<Floats025449C8>(floatsPtr)->mField0x0; f32 second = gabi::at<Floats025449C8>(floatsPtr)->mField0x4;
    u32 cfResult = gabi::call<u32>(0x0211CF98, global); gabi::at<Cf025449C8>(cfResult)->mField0x14 = kValidFlag025449C8; out->mField0x0 = first; out->mField0x8 = third; out->mField0x4 = second;
}

VERIFY(0x025449C8, loadFloatTriple025449C8);
