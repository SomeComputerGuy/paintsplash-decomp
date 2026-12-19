#include "paintsplash.h"
#include "g_globals.h"

static void func_023866B4()
{
    PAINTSPLASH_FUNC(0x023866B4, void);
    if ((s32)g_100D2960.get() != 0) {
        return;
    }
    g_100D2960 = 1;
    if ((s32)g_100D2950.get() == 0) {
        g_100D2950 = 1;
        if ((s32)g_100D251C.get() == 0) {
            gabi::store<s32>(0x100D251Cu, 1); gabi::store<u32>(0x100D27E8u, 0u);
        }
        g_100D2954 = 0x100d27e8u;
    }
    g_100D296C = 0x100d2954u;
    return;
}

VERIFY(0x023866B4, func_023866B4);
