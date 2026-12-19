#include "paintsplash.h"
#include "g_globals.h"

static void checkAndCall0222E158_02464AE8(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02464AE8, void, self, argument);
    u32 first = gabi::call<u32>(0x0211E564, argument);
    u32 check = gabi::call<u32>(0x023D4BBC, first);
    if (check != 0) {
        u32 field = gabi::load<u32>(check + 0x10u);
        gabi::call<void>(0x0222E158, self, field);
    }
    u32 holder = g_100B5F3C.get();
    u32 unlocked = gabi::call<u32>(0x0211CF98, holder);
    gabi::store<u32>(unlocked + 0x14u, 1u);

}

VERIFY(0x02464AE8, checkAndCall0222E158_02464AE8);
