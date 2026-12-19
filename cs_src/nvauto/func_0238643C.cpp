#include "paintsplash.h"
#include "g_globals.h"

static void func_0238643C()
{
    PAINTSPLASH_FUNC(0x0238643C, void);
    if ((s32)g_100D2958.get() != 0) {
        return;
    }
    g_100D2958 = 1;
    if ((s32)g_100D2950.get() == 0) {
        g_100D2950 = 1;
        if ((s32)g_100D251C.get() == 0) {
            gabi::store<s32>(0x100D251Cu, 1); gabi::store<u32>(0x100D27E8u, 0u);
        }
        g_100D2954 = 0x100d27e8u;
    }
    g_100D2968 = 0x100d2954u;
    return;
}

VERIFY(0x0238643C, func_0238643C);
