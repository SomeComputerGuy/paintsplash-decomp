#include "paintsplash.h"

struct Linked025A2BF0 {
    u8 _opaque;
};

struct Global025A2BF0 {
    u8 _pad0x36C[0x36C];
    gptr<Linked025A2BF0> mField0x36C;
};

PAINTSPLASH_OFFSET(Global025A2BF0, mField0x36C, 0x36C);

static void call025AC254WithGlobalField0x36C_025A2BF0(f32 value)
{
    PAINTSPLASH_FUNC(0x025A2BF0, void, value);
    Global025A2BF0* global = gabi::at<Global025A2BF0>(*gabi::at<be<u32>>(0x100B5F2Cu & ~3u));
    gabi::call<void>(0x025AC254, global->mField0x36C.get(), value);
}

VERIFY(0x025A2BF0, call025AC254WithGlobalField0x36C_025A2BF0);
