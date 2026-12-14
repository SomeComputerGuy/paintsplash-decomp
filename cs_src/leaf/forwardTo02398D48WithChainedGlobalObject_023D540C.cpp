#include "paintsplash.h"

struct Self023D540C {
    u8 _opaque[0x4];
};

static void forwardTo02398D48WithChainedGlobalObject_023D540C(Self023D540C* self)
{
    PAINTSPLASH_FUNC(0x023D540C, void, self);
    u32 holder = gabi::load<u32>(0x100B54B0u);
    if (holder != 0) {
        u32 target = gabi::load<u32>(holder + 0x48B450u);
        if (target != 0) gabi::call<void>(0x02398D48, target, self);
    }
}

VERIFY(0x023D540C, forwardTo02398D48WithChainedGlobalObject_023D540C);
