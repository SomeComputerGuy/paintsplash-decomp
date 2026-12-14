#include "paintsplash.h"

struct Linked025A3060 {
    u8 _opaque;
};

struct Global025A3060 {
    u8 _pad0x378[0x378];
    gptr<Linked025A3060> mField0x378;
};

PAINTSPLASH_OFFSET(Global025A3060, mField0x378, 0x378);

static void call025BBF84WithGlobalField0x378_025A3060(f32 value)
{
    PAINTSPLASH_FUNC(0x025A3060, void, value);
    Global025A3060* global = gabi::at<Global025A3060>(*gabi::at<be<u32>>(0x100B5F2Cu));
    gabi::call<void>(0x025BBF84, global->mField0x378.get(), value);
}

VERIFY(0x025A3060, call025BBF84WithGlobalField0x378_025A3060);
