#include "paintsplash.h"

struct FloatTriple0251A0D4 {
    be<f32> mValue0x0;
    be<f32> mValue0x4;
    be<f32> mValue0x8;
};

struct SrcWords0251A0D4 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u32> mWord0xC;
};

struct FlagHolder0251A0D4 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

struct LocalFrame0251A0D4 {
    be<f32> mFloat0x8;
    be<f32> mFloat0xC;
    be<f32> mFloat0x10;
    u8 _pad0x14[4];
    be<u32> mWord0x18;
    be<u32> mWord0x1C;
    be<u32> mWord0x20;
    be<u32> mWord0x24;
};

PAINTSPLASH_OFFSET(FlagHolder0251A0D4, mFlag0x14, 0x14);

static u32 buildObjectWithDefaults_0251A0D4(FloatTriple0251A0D4* out, SrcWords0251A0D4* src, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0251A0D4, u32, out, src, arg5);
    gabi::Local<LocalFrame0251A0D4> frame;
    f32 defaultValue = gabi::load<f32>(0x1006C3BCu);
    frame->mFloat0x8 = defaultValue; frame->mFloat0xC = defaultValue; frame->mFloat0x10 = defaultValue; frame->mWord0x18 = src->mWord0x0; frame->mWord0x1C = src->mWord0x4; frame->mWord0x20 = src->mWord0x8; frame->mWord0x24 = src->mWord0xC;
    u32 built = gabi::call<u32>(0x0226DBCC, reinterpret_cast<u8*>(frame.get()) + 0x10);
    u32 converted = gabi::call<u32>(0x0225A598, built);
    u32 scaled = gabi::call<u32>(0x0211E564, arg5);
    gabi::call<void>(0x021C7C9C, converted, reinterpret_cast<u8*>(frame.get()), scaled);
    u32 global = gabi::load<u32>(0x100B5F3Cu);
    u32 result = gabi::call<u32>(0x0211CF98, global);
    gabi::at<FlagHolder0251A0D4>(result)->mFlag0x14 = 1; out->mValue0x0 = frame->mFloat0x8; out->mValue0x4 = frame->mFloat0xC; out->mValue0x8 = frame->mFloat0x10;
    return result;
}

VERIFY(0x0251A0D4, buildObjectWithDefaults_0251A0D4);
