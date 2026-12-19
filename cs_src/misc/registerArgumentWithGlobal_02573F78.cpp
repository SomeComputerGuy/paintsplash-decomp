#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject02573F78 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject02573F78, mField0x14, 0x14);

static void registerArgumentWithGlobal_02573F78(u32 argument)
{
    PAINTSPLASH_FUNC(0x02573F78, void, argument);
    gabi::call<void>(0x023025D8u, g_100B5F20.get(), argument);
    gabi::call<FlaggedObject02573F78*>(0x0211CF98u, g_100B5F3C.get())->mField0x14 = 1;
}
VERIFY(0x02573F78, registerArgumentWithGlobal_02573F78);
