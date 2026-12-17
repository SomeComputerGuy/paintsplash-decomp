#include "paintsplash.h"

static void func_02374764()
{
    PAINTSPLASH_FUNC(0x02374764, void);
    if (gabi::load<s32>(0x100D295Cu) != 0) {
        return;
    }
    gabi::store<s32>(0x100D295Cu, 1);
    if (gabi::load<s32>(0x100D2950u) == 0) {
        gabi::store<s32>(0x100D2950u, 1);
        if (gabi::load<s32>(0x100D251Cu) == 0) {
            gabi::store<s32>(0x100D251Cu, 1); gabi::store<u32>(0x100D27E8u, 0u);
        }
        gabi::store<u32>(0x100D2954u, 0x100d27e8u);
    }
    gabi::store<u32>(0x100D2964u, 0x100d2954u);
    return;
}

VERIFY(0x02374764, func_02374764);
