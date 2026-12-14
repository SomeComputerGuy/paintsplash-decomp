#include "paintsplash.h"

struct Linked025A2BE0 {
    u8 _opaque;
};

struct Global025A2BE0 {
    u8 _pad0x36C[0x36C];
    gptr<Linked025A2BE0> mField0x36C;
};

PAINTSPLASH_OFFSET(Global025A2BE0, mField0x36C, 0x36C);

static u32 call025B7AC0WithGlobalField0x36C_025A2BE0()
{
    PAINTSPLASH_FUNC(0x025A2BE0, u32);
    Global025A2BE0* global = gabi::at<Global025A2BE0>(*gabi::at<be<u32>>(0x100B5F2Cu & ~3u));
    return gabi::call<u32>(0x025B7AC0, global->mField0x36C.get());
}

VERIFY(0x025A2BE0, call025B7AC0WithGlobalField0x36C_025A2BE0);
