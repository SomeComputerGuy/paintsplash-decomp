#include "paintsplash.h"
#include "g_globals.h"

struct Flagged0257DF5C {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged0257DF5C, mFlag0x14, 0x14);

static Flagged0257DF5C* toggleGlobalState_0257DF5C()
{
    PAINTSPLASH_FUNC(0x0257DF5C, Flagged0257DF5C*);
    u32 state = gabi::call<u32>(0x02323844, g_100B5EF0.get());
    u32 toggled = gabi::call<u32>(0x0231B9D0, state);
    Flagged0257DF5C* flagged = gabi::call<Flagged0257DF5C*>(0x0211CF98, g_100B5F3C.get()+(toggled-toggled));
    flagged->mFlag0x14 = toggled ^ 1u;
    return flagged;
}

VERIFY(0x0257DF5C, toggleGlobalState_0257DF5C);
