#include "paintsplash.h"

struct Linked025A2ED4 {
    u8 _opaque;
};

struct Global025A2ED4 {
    u8 _pad0x36C[0x36C];
    gptr<Linked025A2ED4> mField0x36C;
};

PAINTSPLASH_OFFSET(Global025A2ED4, mField0x36C, 0x36C);

static u32 call025B92B4WithGlobalField0x36C_025A2ED4()
{
    PAINTSPLASH_FUNC(0x025A2ED4, u32);
    Global025A2ED4* global = gabi::at<Global025A2ED4>(*gabi::at<be<u32>>(0x100B5F2Cu & ~3u));
    return gabi::call<u32>(0x025B92B4, global->mField0x36C.get());
}

VERIFY(0x025A2ED4, call025B92B4WithGlobalField0x36C_025A2ED4);
