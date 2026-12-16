#include "paintsplash.h"

static u32 testSingletonAnd02322970_022B27E8()
{
    PAINTSPLASH_FUNC(0x022B27E8, u32);
    u32 result = gabi::call<u32>(0x02323844, gabi::load<u32>(0x100B5EF0u));
    if (result == 0)
        return 0u;
    return gabi::call<u32>(0x02322970, result) != 0 ? 1u : 0u;
}

VERIFY(0x022B27E8, testSingletonAnd02322970_022B27E8);
