#include "paintsplash.h"
#include "g_globals.h"

struct Holder024AB30C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder024AB30C, mField0x14, 0x14);

static void markGlobalAndCall025E50E0_024AB30C()
{
    PAINTSPLASH_FUNC(0x024AB30C, void);
    auto* holder024AB30C = gabi::call<Holder024AB30C*>(0x0211CF98, g_100B5F3C.get());
    holder024AB30C->mField0x14 = 1u;
    gabi::call<void>(0x025E50E0, g_100B5F7C.get());
}
VERIFY(0x024AB30C, markGlobalAndCall025E50E0_024AB30C);
