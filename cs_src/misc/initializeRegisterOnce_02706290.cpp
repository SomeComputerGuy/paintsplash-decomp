#include "paintsplash.h"
#include "g_globals.h"

static void initializeRegisterOnce_02706290()
{
    PAINTSPLASH_FUNC(0x02706290, void);
    if (gabi::load<u32>((0x100CE7D8u & ~3u)) == 0) {
        g_1018CC74 = gabi::load<u32>((0x100CE7D8u & ~3u));
        gabi::call<void>(0x02706198, 0u);
        u32 value;
        do {
            value = gabi::call<u32>(0xC0004808u, 6u, 13u);
        } while ((value & 1u) != 0);
        gabi::call<void>(0xC0004810u, 6u, 13u, 0x80000000u);
        gabi::call<void>(0xC0004640u);
        g_100CE7D8 = 1u;
    }
}

VERIFY(0x02706290, initializeRegisterOnce_02706290);
