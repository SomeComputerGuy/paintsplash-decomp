#include "paintsplash.h"

struct Linked025A30AC {
    u8 _opaque;
};

struct Global025A30AC {
    u8 _pad0x378[0x378];
    gptr<Linked025A30AC> mField0x378;
};

PAINTSPLASH_OFFSET(Global025A30AC, mField0x378, 0x378);

static void call025BC458WithGlobalField0x378_025A30AC(f32 value)
{
    PAINTSPLASH_FUNC(0x025A30AC, void, value);
    Global025A30AC* global = gabi::at<Global025A30AC>(*gabi::at<be<u32>>(0x100B5F2Cu));
    gabi::call<void>(0x025BC458, global->mField0x378.get(), value);
}

VERIFY(0x025A30AC, call025BC458WithGlobalField0x378_025A30AC);
