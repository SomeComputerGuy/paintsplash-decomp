#include "paintsplash.h"
#include "g_globals.h"

struct SingletonTarget0257E4A0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonTarget0257E4A0, mField0x14, 0x14);

static void resetViaGlobalChain_0257E4A0()
{
    PAINTSPLASH_FUNC(0x0257E4A0, void);
    u32 nested = gabi::call<u32>(0x02323844u, g_100B5EF0.get());
    gabi::call<void>(0x02267FB4u, nested, 0u);
    SingletonTarget0257E4A0* target = gabi::call<SingletonTarget0257E4A0*>(0x0211CF98u, g_100B5F3C.get());
    target->mField0x14 = 1u;
}

VERIFY(0x0257E4A0, resetViaGlobalChain_0257E4A0);
