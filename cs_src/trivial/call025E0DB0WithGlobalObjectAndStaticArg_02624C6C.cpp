#include "paintsplash.h"

static void call025E0DB0WithGlobalObjectAndStaticArg_02624C6C()
{
    PAINTSPLASH_FUNC(0x02624C6C, void);
    gabi::call<void>(0x025E0DB0, gabi::load<u32>(0x100B5EC4u), 0x100914A8u);
}

VERIFY(0x02624C6C, call025E0DB0WithGlobalObjectAndStaticArg_02624C6C);
