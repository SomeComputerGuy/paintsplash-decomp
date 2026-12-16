#include "paintsplash.h"

struct Local021F1830 {
    be<u32> mValue;
};

static u32 callWithValue_021F1830(u32 first, u32 second, u32 valueAddr)
{
    PAINTSPLASH_FUNC(0x021F1830, u32, first, second, valueAddr);
    gabi::Local<Local021F1830> local;
    u32 result;
    local->mValue = gabi::load<u32>(valueAddr), result = gabi::call<u32>(0x021F1378u, 0u, first, second, local.a);
    return result;
}

VERIFY(0x021F1830, callWithValue_021F1830);
