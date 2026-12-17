#include "paintsplash.h"

static void func_023866B4()
{
    PAINTSPLASH_FUNC(0x023866B4, void);
    if (gabi::load<s32>(0x100D2960u) != 0) {
        return;
    }
    gabi::store<s32>(0x100D2960u, 1);
    if (gabi::load<s32>(0x100D2950u) == 0) {
        gabi::store<s32>(0x100D2950u, 1);
        if (gabi::load<s32>(0x100D251Cu) == 0) {
            gabi::store<s32>(0x100D251Cu, 1); gabi::store<u32>(0x100D27E8u, 0u);
        }
        gabi::store<u32>(0x100D2954u, 0x100d27e8u);
    }
    gabi::store<u32>(0x100D296Cu, 0x100d2954u);
    return;
}

VERIFY(0x023866B4, func_023866B4);
