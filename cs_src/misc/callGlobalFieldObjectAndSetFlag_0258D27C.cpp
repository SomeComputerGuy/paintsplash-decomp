#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0258D27C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject0258D27C, mField0x14, 0x14);

static void callGlobalFieldObjectAndSetFlag_0258D27C()
{
    PAINTSPLASH_FUNC(0x0258D27C, void);
    gabi::call<void>(0x0260AF28u, g_100B5F78.get() + 0x08u);
    gabi::call<FlaggedObject0258D27C*>(0x0211CF98u, g_100B5F3C.get())->mField0x14 = 1;
}
VERIFY(0x0258D27C, callGlobalFieldObjectAndSetFlag_0258D27C);
