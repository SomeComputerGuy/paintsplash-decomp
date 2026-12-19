#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0258CF64 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject0258CF64, mField0x14, 0x14);

static void callGlobalSubObjectAndSetFlag_0258CF64()
{
    PAINTSPLASH_FUNC(0x0258CF64, void);
    gabi::call<void>(0x02609AB8u, g_100B5F78.get() + 0x340u);
    gabi::call<FlaggedObject0258CF64*>(0x0211CF98u, g_100B5F3C.get())->mField0x14 = 1;
}
VERIFY(0x0258CF64, callGlobalSubObjectAndSetFlag_0258CF64);
