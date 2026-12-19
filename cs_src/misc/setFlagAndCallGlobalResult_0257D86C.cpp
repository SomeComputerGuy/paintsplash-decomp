#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0257D86C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject0257D86C, mField0x14, 0x14);

static void setFlagAndCallGlobalResult_0257D86C()
{
    PAINTSPLASH_FUNC(0x0257D86C, void);
    gabi::call<FlaggedObject0257D86C*>(0x0211CF98u, g_100B5F3C.get())->mField0x14 = 1;
    u32 result = gabi::call<u32>(0x02323844u, g_100B5EF0.get());
    gabi::call<void>(0x02322578u, result);
}
VERIFY(0x0257D86C, setFlagAndCallGlobalResult_0257D86C);
