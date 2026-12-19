#include "paintsplash.h"
#include "g_globals.h"

static void func_0222E008()
{
    PAINTSPLASH_FUNC(0x0222E008, void);
    if ((s32)g_100D2774.get() != 0) {
        return;
    }
    g_100D2774 = 1;
    if ((s32)g_100D2770.get() == 0) {
        g_100D2770 = 1;
        if ((s32)g_100D276C.get() == 0) {
            gabi::store<s32>(0x100D276Cu, 1); gabi::store<u32>(0x100D27DCu, 0u);
        }
        g_100D27D8 = 0x100d27dcu;
    }
    g_100D27E4 = 0x100d27d8u;
    return;
}

VERIFY(0x0222E008, func_0222E008);
