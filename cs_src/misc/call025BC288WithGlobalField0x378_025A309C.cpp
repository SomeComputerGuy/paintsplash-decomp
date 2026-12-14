#include "paintsplash.h"

struct Linked025A309C {
    u8 _opaque;
};

struct Global025A309C {
    u8 _pad0x378[0x378];
    gptr<Linked025A309C> mField0x378;
};

PAINTSPLASH_OFFSET(Global025A309C, mField0x378, 0x378);

static void call025BC288WithGlobalField0x378_025A309C(f32 value)
{
    PAINTSPLASH_FUNC(0x025A309C, void, value);
    Global025A309C* global = gabi::at<Global025A309C>(*gabi::at<be<u32>>(0x100B5F2Cu));
    gabi::call<void>(0x025BC288, global->mField0x378.get(), value);
}

VERIFY(0x025A309C, call025BC288WithGlobalField0x378_025A309C);
