#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject02582BEC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject02582BEC, mField0x14, 0x14);

static void callIfGlobalResultNonzeroAndSetFlag_02582BEC()
{
    PAINTSPLASH_FUNC(0x02582BEC, void);
    u32 result = gabi::call<u32>(0x02611510u);
    if (result != 0)
        gabi::call<void>(0x02612AA8u, result);
    gabi::call<FlaggedObject02582BEC*>(0x0211CF98u, g_100B5F3C.get())->mField0x14 = 1;
}
VERIFY(0x02582BEC, callIfGlobalResultNonzeroAndSetFlag_02582BEC);
