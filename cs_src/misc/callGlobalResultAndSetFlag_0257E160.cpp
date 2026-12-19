#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0257E160 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject0257E160, mField0x14, 0x14);

static void callGlobalResultAndSetFlag_0257E160()
{
    PAINTSPLASH_FUNC(0x0257E160, void);
    u32 result = gabi::call<u32>(0x02323844u, g_100B5EF0.get());
    gabi::call<void>(0x0231DB80u, result);
    gabi::call<FlaggedObject0257E160*>(0x0211CF98u, g_100B5F3C.get())->mField0x14 = 1;
}
VERIFY(0x0257E160, callGlobalResultAndSetFlag_0257E160);
