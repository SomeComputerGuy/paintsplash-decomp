#include "paintsplash.h"
#include "g_globals.h"

static void func_0229C1E8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0229C1E8, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<void>(0x02287330, (s32)g_100B497C.get(), gabi::load<s32>((u32)(arg0 + 0x38)));
        if (arg0 != -0x50) {
            if (gabi::load<s32>((u32)(arg0 + 0x50)) != 0) {
                gabi::call<void>(0x02387890, gabi::load<s32>((u32)(arg0 + 0x50)));
            }
        }
        if (arg0 != -4 && gabi::load<s32>((u32)(arg0 + 4)) != 0) {
            gabi::call<void>(0x02387890, gabi::load<s32>((u32)(arg0 + 4)));
        }
        if (arg0 != 0) {
            if (gabi::load<s32>((u32)arg0) != 0) {
                gabi::call<void>(0x02387890, gabi::load<s32>((u32)arg0));
            }
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x0229C1E8, func_0229C1E8);
