#include "paintsplash.h"

struct Linked025A2BC0 {
    u8 _opaque;
};

struct Global025A2BC0 {
    u8 _pad0x36C[0x36C];
    gptr<Linked025A2BC0> mField0x36C;
};

PAINTSPLASH_OFFSET(Global025A2BC0, mField0x36C, 0x36C);

static void call025B73D8WithGlobalField0x36C_025A2BC0(f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x025A2BC0, void, firstValue, secondValue);
    Global025A2BC0* global = gabi::at<Global025A2BC0>(*gabi::at<be<u32>>(0x100B5F2Cu & ~3u));
    gabi::call<void>(0x025B73D8, global->mField0x36C.get(), firstValue, secondValue);
}

VERIFY(0x025A2BC0, call025B73D8WithGlobalField0x36C_025A2BC0);
