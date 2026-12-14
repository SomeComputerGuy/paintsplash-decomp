#include "paintsplash.h"

struct Linked025A2EFC {
    u8 _opaque;
};

struct Global025A2EFC {
    u8 _pad0x378[0x378];
    gptr<Linked025A2EFC> mField0x378;
};

PAINTSPLASH_OFFSET(Global025A2EFC, mField0x378, 0x378);

static void call025BAB74WithGlobalField0x378_025A2EFC(f32 value)
{
    PAINTSPLASH_FUNC(0x025A2EFC, void, value);
    Global025A2EFC* global = gabi::at<Global025A2EFC>(*gabi::at<be<u32>>(0x100B5F2Cu & ~3u));
    gabi::call<void>(0x025BAB74, global->mField0x378.get(), value);
}

VERIFY(0x025A2EFC, call025BAB74WithGlobalField0x378_025A2EFC);
