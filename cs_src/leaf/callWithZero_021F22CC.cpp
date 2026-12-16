#include "paintsplash.h"

struct Local021F22CC {
    be<u32> mValue;
};

static u32 callWithZero_021F22CC(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x021F22CC, u32, first, second);
    gabi::Local<Local021F22CC> local;
    u32 result;
    local->mValue = 0u, result = gabi::call<u32>(0x021F1378u, 1u, first, second, local.a);
    return result;
}

VERIFY(0x021F22CC, callWithZero_021F22CC);
