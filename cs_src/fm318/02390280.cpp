#include "paintsplash.h"

struct Self02390280 {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
};

struct Created02390280 {
    u8 _pad0x160[0x160];
    be<u32> mPtr0x160;
    u8 _pad0x168[0x168 - 0x164];
    be<u32> mWord0x168;
};

struct Frame02390280 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<f32> mField0x18;
    be<f32> mField0x1C;
    be<f32> mField0x20;
    be<f32> mField0x24;
    be<u32> mField0x28;
    u8 _pad0x2C[4];
    be<f32> mField0x30;
    be<u32> mField0x34;
    be<u32> mField0x38;
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Self02390280, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Created02390280, mPtr0x160, 0x160);
PAINTSPLASH_OFFSET(Created02390280, mWord0x168, 0x168);
PAINTSPLASH_OFFSET(Frame02390280, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Frame02390280, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Frame02390280, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Frame02390280, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Frame02390280, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Frame02390280, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Frame02390280, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Frame02390280, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Frame02390280, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Frame02390280, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Frame02390280, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Frame02390280, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Frame02390280, mField0x3C, 0x3C);

static void init02390280(Self02390280* self)
{
    PAINTSPLASH_FUNC(0x02390280, void, self);
    gabi::Local<Frame02390280> frame;
    if (self->mField0x48 == 0u) {
        f32 firstConstant = gabi::load<f32>(0x1003D9B0u); f32 secondConstant = gabi::load<f32>(0x1003D9CCu); frame->mField0x28 = frame->mField0x28 & 33554431u; gabi::at<be<u8>>(gabi::ea(frame.get())+0x29u)->set(1u); frame->mField0xC = 0u; frame->mField0x1C = secondConstant; frame->mField0x10 = firstConstant; frame->mField0x18 = secondConstant; frame->mField0x14 = firstConstant; frame->mField0x24 = secondConstant; frame->mField0x20 = firstConstant; frame->mField0x8 = gabi::call<u32>(0x025DBB8C, 0x808080FFu); gabi::at<be<u32>>(gabi::ea(frame.get())+42u)->set(frame->mField0x8); u8* global = gabi::at<u8>(gabi::load<u32>(269180616u)); frame->mField0x3C = 0u; frame->mField0x34 = 0u; frame->mField0x38 = 0u; frame->mField0xC = 0x1003D9E8u; frame->mField0x30 = secondConstant;
        u8* created = gabi::call<u8*>(0x02413E40, 0x1C4u, 4u, 0x6C697665u); if (created != nullptr) { gabi::call<void>(0x023748BC, created, global, gabi::at<u8>(gabi::ea(frame.get())+0xCu)); gabi::at<Created02390280>(gabi::ea(created))->mWord0x168 = 0x1003D968u; } gabi::call<void>(0x0238531C, global, created); self->mField0x48 = gabi::ea(created); gabi::call<void>(0x02375A50, created, 0u);
        u8* innerObject = gabi::at<u8>(gabi::at<Created02390280>(self->mField0x48.get())->mPtr0x160.get());
        gabi::call<void>(0x0235DA00, innerObject, gabi::load<f32>(0x1003D9D0u), gabi::load<f32>(0x1003D9D4u), gabi::load<f32>(0x1003D9D8u), gabi::load<f32>(0x1003D9DCu), gabi::load<f32>(0x1003D9E0u), gabi::load<f32>(0x1003D9E4u));
    }
}

VERIFY(0x02390280, init02390280);
