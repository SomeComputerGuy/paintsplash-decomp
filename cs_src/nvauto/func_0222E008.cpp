#include "paintsplash.h"

static void func_0222E008()
{
    PAINTSPLASH_FUNC(0x0222E008, void);
    if (gabi::load<s32>(0x100D2774u) != 0) {
        return;
    }
    gabi::store<s32>(0x100D2774u, 1);
    if (gabi::load<s32>(0x100D2770u) == 0) {
        gabi::store<s32>(0x100D2770u, 1);
        if (gabi::load<s32>(0x100D276Cu) == 0) {
            gabi::store<s32>(0x100D276Cu, 1); gabi::store<u32>(0x100D27DCu, 0u);
        }
        gabi::store<u32>(0x100D27D8u, 0x100d27dcu);
    }
    gabi::store<u32>(0x100D27E4u, 0x100d27d8u);
    return;
}

VERIFY(0x0222E008, func_0222E008);
