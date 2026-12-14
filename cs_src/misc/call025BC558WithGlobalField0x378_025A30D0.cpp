#include "paintsplash.h"

struct Linked025A30D0 {
    u8 _opaque;
};

struct Global025A30D0 {
    u8 _pad0x378[0x378];
    gptr<Linked025A30D0> mField0x378;
};

PAINTSPLASH_OFFSET(Global025A30D0, mField0x378, 0x378);

static void call025BC558WithGlobalField0x378_025A30D0(f32 value)
{
    PAINTSPLASH_FUNC(0x025A30D0, void, value);
    Global025A30D0* global = gabi::at<Global025A30D0>(*gabi::at<be<u32>>(0x100B5F2Cu));
    gabi::call<void>(0x025BC558, global->mField0x378.get(), value);
}

VERIFY(0x025A30D0, call025BC558WithGlobalField0x378_025A30D0);
