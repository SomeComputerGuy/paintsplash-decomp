#include "paintsplash.h"

struct Global022FF764 {
    be<u32> mGlobal0x0;
};

static u32 registerSingletonEntry_022FF764(u32 object, u32 value)
{
    PAINTSPLASH_FUNC(0x022FF764, u32, object, value);
    u32 context = gabi::at<Global022FF764>(0x100B5EF0u)->mGlobal0x0;
    u32 existing = gabi::call<u32>(0x02323844, context);
    if (existing == 0) return existing;
    return gabi::call<u32>(0x0231E5C4, existing, 0x10035628u, value, 1u, 0x258u, 1u, 1u, 0u, 0u);
}

VERIFY(0x022FF764, registerSingletonEntry_022FF764);
