#include "paintsplash.h"
#include "g_globals.h"

static void func_025E1710(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025E1710, void, arg0);
    g_10166578 = (s32)(arg0);
    if (g_1016657C.get() < 0x10) {
        if (g_1016657C.get() == 1) {
            if (arg0 == 0) {
                return;
            }
            g_10166578 = 0;
            return;
        }
        if (g_1016657C.get() == 2) {
            if (arg0 != 0) {
                if ((u32)arg0 < 3) {
                    return;
                }
                if (arg0 == 5) {
                    return;
                }
                g_10166578 = 1;
                return;
            }
        } else {
            if (g_1016657C.get() != 4) {
                return;
            }
            if (arg0 != 0) {
                if ((u32)arg0 < 6) {
                    return;
                }
                if (7 < (u32)arg0 && (u32)arg0 < 0xb) {
                    return;
                }
            }
        }
        g_10166578 = 1;
        return;
    }
    if (g_1016657C.get() == 0x10) {
        if (arg0 == 6) {
            return;
        }
        g_10166578 = 6;
        return;
    }
    if (g_1016657C.get() == 0x20) {
        if (arg0 == 7) {
            return;
        }
        g_10166578 = 7;
        return;
    }
    if (g_1016657C.get() != 0x40) {
        return;
    }
    if (arg0 == 6) {
        return;
    }
    g_10166578 = 0xb;
    return;
}

VERIFY(0x025E1710, func_025E1710);
