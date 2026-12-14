#include "paintsplash.h"

struct Linked025A2BD0 {
    u8 _opaque;
};

struct Global025A2BD0 {
    u8 _pad0x36C[0x36C];
    gptr<Linked025A2BD0> mField0x36C;
};

PAINTSPLASH_OFFSET(Global025A2BD0, mField0x36C, 0x36C);

static void call025B7878WithGlobalField0x36C_025A2BD0(f32 value)
{
    PAINTSPLASH_FUNC(0x025A2BD0, void, value);
    Global025A2BD0* global = gabi::at<Global025A2BD0>(*gabi::at<be<u32>>(0x100B5F2Cu & ~3u));
    gabi::call<void>(0x025B7878, global->mField0x36C.get(), value);
}

VERIFY(0x025A2BD0, call025B7878WithGlobalField0x36C_025A2BD0);
