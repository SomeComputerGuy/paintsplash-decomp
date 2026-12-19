#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0257426C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject0257426C, mField0x14, 0x14);

static void forwardGlobalResultToObject_0257426C(u32 self)
{
    PAINTSPLASH_FUNC(0x0257426C, void, self);
    u32 result = gabi::call<u32>(0x02302430u, g_100B5F20.get());
    gabi::call<void>(0x0211E278u, self, result);
}
VERIFY(0x0257426C, forwardGlobalResultToObject_0257426C);
