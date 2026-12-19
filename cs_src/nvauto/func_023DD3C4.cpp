#include "paintsplash.h"
#include "g_globals.h"

static void func_023DD3C4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023DD3C4, void, arg0, arg1);
    if (gabi::load<s32>((u32)((s32)g_100B5EFC.get() + 0x808c)) != 0) {
        gabi::call<void>(0x023F51A8, gabi::load<s32>((u32)(arg0 + 0x48b8c8)), arg0 + 0x45f2cc, (s32)(u32)gabi::load<u8>((u32)(arg0 + 0x45f498)), arg0 + 0x45f49c, arg1);
        return;
    }
    if (gabi::load<s8>((u32)(arg0 + 0x48b937)) == '\0') {
        return;
    }
    gabi::call<void>(0x023F51A8, gabi::load<s32>((u32)(arg0 + 0x48b8c8)), arg0 + 0x45f2cc, (s32)(u32)gabi::load<u8>((u32)(arg0 + 0x45f498)), arg0 + 0x45f49c, arg1);
    return;
}

VERIFY(0x023DD3C4, func_023DD3C4);
