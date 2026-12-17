#include "paintsplash.h"

static void func_0238643C()
{
    PAINTSPLASH_FUNC(0x0238643C, void);
    if (gabi::load<s32>(0x100D2958u) != 0) {
        return;
    }
    gabi::store<s32>(0x100D2958u, 1);
    if (gabi::load<s32>(0x100D2950u) == 0) {
        gabi::store<s32>(0x100D2950u, 1);
        if (gabi::load<s32>(0x100D251Cu) == 0) {
            gabi::store<s32>(0x100D251Cu, 1); gabi::store<u32>(0x100D27E8u, 0u);
        }
        gabi::store<u32>(0x100D2954u, 0x100d27e8u);
    }
    gabi::store<u32>(0x100D2968u, 0x100d2954u);
    return;
}

VERIFY(0x0238643C, func_0238643C);
