#include "paintsplash.h"

struct Src022885D0 {
    u8 _pad0x18[0x18];
    be<f32> mField0x18;
    u8 _pad0x1C[0xC];
    be<f32> mField0x28;
    u8 _pad0x2C[0xC];
    be<f32> mField0x38;
};

struct Dst022885D0 {
    u8 _opaque;
};

struct Local022885D0 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    void set(f32 value0x0, f32 value0x4, f32 value0x8)
    {
        mField0x0 = value0x0;
        mField0x4 = value0x4;
        mField0x8 = value0x8;
    }
};

struct Frame022885D0 {
    u8 _pad0x8[0x8];
    Local022885D0 mLocal;
};

PAINTSPLASH_OFFSET(Src022885D0, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Src022885D0, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Src022885D0, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Local022885D0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Local022885D0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Frame022885D0, mLocal, 0x8);

static void copyFields_022885D0(Dst022885D0* dst, Src022885D0* src)
{
    PAINTSPLASH_FUNC(0x022885D0, void, dst, src);
    gabi::FrameLocal<Local022885D0> local(offsetof(Frame022885D0, mLocal));
    local->set(src->mField0x18, src->mField0x28, src->mField0x38), gabi::call<void>(0x021E2FE4, src, local.get(), gabi::at<u8>(gabi::ea(src) + 0xCu), dst, gabi::at<u8>(gabi::ea(dst) + 0xCu));
}

VERIFY(0x022885D0, copyFields_022885D0);
