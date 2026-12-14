#include "paintsplash.h"

struct Linked025A3108 {
    u8 _opaque;
};

struct Global025A3108 {
    u8 _pad0x378[0x378];
    gptr<Linked025A3108> mField0x378;
};

PAINTSPLASH_OFFSET(Global025A3108, mField0x378, 0x378);

static void call025BC6F8WithGlobalField0x378_025A3108(f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x025A3108, void, firstValue, secondValue);
    Global025A3108* global = gabi::at<Global025A3108>(*gabi::at<be<u32>>(0x100B5F2Cu));
    gabi::call<void>(0x025BC6F8, global->mField0x378.get(), firstValue, secondValue);
}

VERIFY(0x025A3108, call025BC6F8WithGlobalField0x378_025A3108);
