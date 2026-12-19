#include "paintsplash.h"
#include "g_globals.h"


struct Flag14Holder {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(Flag14Holder, mField0x14, 0x14);

struct OpaqueChain7ABC {
    u8 _opaque;
};

static Flag14Holder* registerChain024C7ABC(OpaqueChain7ABC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x024C7ABC, Flag14Holder*, self, value);
    auto* first = gabi::call<OpaqueChain7ABC*>(0x02414A40, self);
    auto* second = gabi::call<OpaqueChain7ABC*>(0x021348B0, first);
    gabi::call<u32>(0x021AEBD4, second, value);
    auto* flagHolder = gabi::call<Flag14Holder*>(0x0211CF98, gabi::at<Flag14Holder>(g_100B5F3C.get()));
    flagHolder->mField0x14 = 1;
    return flagHolder;
}

VERIFY(0x024C7ABC, registerChain024C7ABC);
