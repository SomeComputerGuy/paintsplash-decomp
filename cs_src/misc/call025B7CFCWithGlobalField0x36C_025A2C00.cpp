#include "paintsplash.h"

struct Linked025A2C00 {
    u8 _opaque;
};

struct Global025A2C00 {
    u8 _pad0x36C[0x36C];
    gptr<Linked025A2C00> mField0x36C;
};

PAINTSPLASH_OFFSET(Global025A2C00, mField0x36C, 0x36C);

static void call025B7CFCWithGlobalField0x36C_025A2C00(f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x025A2C00, void, firstValue, secondValue);
    Global025A2C00* global = gabi::at<Global025A2C00>(*gabi::at<be<u32>>(0x100B5F2Cu & ~3u));
    gabi::call<void>(0x025B7CFC, global->mField0x36C.get(), firstValue, secondValue);
}

VERIFY(0x025A2C00, call025B7CFCWithGlobalField0x36C_025A2C00);
