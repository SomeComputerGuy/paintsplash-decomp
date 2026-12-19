#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject02582C2C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject02582C2C, mField0x14, 0x14);

static void callIfGlobalResultNonzeroAndSetFlag_02582C2C()
{
    PAINTSPLASH_FUNC(0x02582C2C, void);
    u32 result = gabi::call<u32>(0x02611510u);
    if (result != 0)
        gabi::call<void>(0x02612E6Cu, result);
    gabi::call<FlaggedObject02582C2C*>(0x0211CF98u, g_100B5F3C.get())->mField0x14 = 1;
}
VERIFY(0x02582C2C, callIfGlobalResultNonzeroAndSetFlag_02582C2C);
