#include "paintsplash.h"

static u32 initGlobals_02228468()
{
    PAINTSPLASH_FUNC(0x02228468, u32);
    gabi::call<u32>(0x02697FC0, 0x10125A94u);
    gabi::call<u32>(0x0274626C, 0x100B4744u);
    gabi::call<u32>(0x02698C08, 0x10125B58u);
    gabi::call<u32>(0x0274626C, 0x100B4750u);
    gabi::call<u32>(0x02697EBC, 0x10125BA4u); gabi::store<u32>(0x10125BA4u + 0x248u, 0x10026018u);
    gabi::call<u32>(0x0274626C, 0x100B475Cu);
    return gabi::call<u32>(0x02228340, 0x101259E0u, 0x10027000u, 8u, 8u, 0x1Au, 1u);
}

VERIFY(0x02228468, initGlobals_02228468);
