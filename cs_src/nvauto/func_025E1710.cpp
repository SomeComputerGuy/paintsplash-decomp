#include "paintsplash.h"

static void func_025E1710(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025E1710, void, arg0);
    gabi::store<s32>(0x10166578u, arg0);
    if (gabi::load<u32>(0x1016657Cu) < 0x10) {
        if (gabi::load<u32>(0x1016657Cu) == 1) {
            if (arg0 == 0) {
                return;
            }
            gabi::store<s32>(0x10166578u, 0);
            return;
        }
        if (gabi::load<u32>(0x1016657Cu) == 2) {
            if (arg0 != 0) {
                if ((u32)arg0 < 3) {
                    return;
                }
                if (arg0 == 5) {
                    return;
                }
                gabi::store<s32>(0x10166578u, 1);
                return;
            }
        } else {
            if (gabi::load<u32>(0x1016657Cu) != 4) {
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
        gabi::store<s32>(0x10166578u, 1);
        return;
    }
    if (gabi::load<u32>(0x1016657Cu) == 0x10) {
        if (arg0 == 6) {
            return;
        }
        gabi::store<s32>(0x10166578u, 6);
        return;
    }
    if (gabi::load<u32>(0x1016657Cu) == 0x20) {
        if (arg0 == 7) {
            return;
        }
        gabi::store<s32>(0x10166578u, 7);
        return;
    }
    if (gabi::load<u32>(0x1016657Cu) != 0x40) {
        return;
    }
    if (arg0 == 6) {
        return;
    }
    gabi::store<s32>(0x10166578u, 0xb);
    return;
}

VERIFY(0x025E1710, func_025E1710);
