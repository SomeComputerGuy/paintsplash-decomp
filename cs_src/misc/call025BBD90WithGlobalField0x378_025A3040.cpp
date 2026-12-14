#include "paintsplash.h"

struct Linked025A3040 {
    u8 _opaque;
};

struct Global025A3040 {
    u8 _pad0x378[0x378];
    gptr<Linked025A3040> mField0x378;
};

PAINTSPLASH_OFFSET(Global025A3040, mField0x378, 0x378);

static void call025BBD90WithGlobalField0x378_025A3040(f32 value)
{
    PAINTSPLASH_FUNC(0x025A3040, void, value);
    Global025A3040* global = gabi::at<Global025A3040>(*gabi::at<be<u32>>(0x100B5F2Cu & ~3u));
    gabi::call<void>(0x025BBD90, global->mField0x378.get(), value);
}

VERIFY(0x025A3040, call025BBD90WithGlobalField0x378_025A3040);
