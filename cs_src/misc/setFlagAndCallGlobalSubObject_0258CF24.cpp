#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0258CF24 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject0258CF24, mField0x14, 0x14);

static void setFlagAndCallGlobalSubObject_0258CF24()
{
    PAINTSPLASH_FUNC(0x0258CF24, void);
    gabi::call<FlaggedObject0258CF24*>(0x0211CF98u, g_100B5F3C.get())->mField0x14 = 1;
    gabi::call<void>(0x02609A14u, g_100B5F78.get() + 0x340u);
}
VERIFY(0x0258CF24, setFlagAndCallGlobalSubObject_0258CF24);
