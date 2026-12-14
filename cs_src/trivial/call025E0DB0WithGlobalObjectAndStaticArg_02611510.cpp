#include "paintsplash.h"

static void call025E0DB0WithGlobalObjectAndStaticArg_02611510()
{
    PAINTSPLASH_FUNC(0x02611510, void);
    gabi::call<void>(0x025E0DB0, gabi::load<u32>(0x100B5EC4u), 0x1008FA74u);
}

VERIFY(0x02611510, call025E0DB0WithGlobalObjectAndStaticArg_02611510);
