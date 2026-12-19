#include "paintsplash.h"
#include "g_globals.h"

struct Holder025A312C {
    u8 _pad0x378[0x378];
    be<u32> mField0x378;
};

PAINTSPLASH_OFFSET(Holder025A312C, mField0x378, 0x378);

static void forwardTo025BC834025A312C(f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x025A312C, void, first, second);
    Holder025A312C* holder = gabi::at<Holder025A312C>(g_100B5F2C.get());
    gabi::call<void>(0x025BC834, holder->mField0x378.get(), first, second);
}

VERIFY(0x025A312C, forwardTo025BC834025A312C);
