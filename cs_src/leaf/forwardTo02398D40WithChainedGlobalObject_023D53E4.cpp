#include "paintsplash.h"

struct Self023D53E4 {
    u8 _opaque[0x4];
};

static void forwardTo02398D40WithChainedGlobalObject_023D53E4(Self023D53E4* self)
{
    PAINTSPLASH_FUNC(0x023D53E4, void, self);
    u32 holder = gabi::load<u32>(0x100B54B0u);
    if (holder != 0) {
        u32 target = gabi::load<u32>(holder + 0x48B450u);
        if (target != 0) gabi::call<void>(0x02398D40, target, self);
    }
}

VERIFY(0x023D53E4, forwardTo02398D40WithChainedGlobalObject_023D53E4);
