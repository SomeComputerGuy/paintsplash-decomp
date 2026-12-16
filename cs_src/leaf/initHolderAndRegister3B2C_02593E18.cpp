#include "paintsplash.h"
#include "globals100B.h"

static void initHolderAndRegister3B2C_02593E18()
{
    PAINTSPLASH_FUNC(0x02593E18, void);
    u32 holder = gabi::call<u32>(0x0211CF98u, global100B5F3C());
    gabi::store<u32>(holder + 0x14u, 1u);
    u32 target = gabi::call<u32>(0x0265E8E0u);
    gabi::call<void>(0x0265B90Cu, target, 0x10083B2Cu);
}

VERIFY(0x02593E18, initHolderAndRegister3B2C_02593E18);
