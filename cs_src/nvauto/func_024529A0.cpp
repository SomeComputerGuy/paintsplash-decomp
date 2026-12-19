#include "paintsplash.h"
#include "g_globals.h"

static void func_024529A0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024529A0, void, arg0, arg1);
    u32 puVar1;

    gabi::store<u8>((u32)(arg0 + 0x3d), 1u);
    puVar1 = gabi::call<u32>(0x02452370, arg0, arg1, 0);
    gabi::store<u32>((u32)(arg0 + 0x40), puVar1);
    if (gabi::load<s32>((u32)(arg0 + 0x4c)) != 0) {
        gabi::call<void>(0x025E090C, (s32)g_100B5EC4.get(), gabi::load<s32>((u32)(arg0 + 0x4c)));
    }
    gabi::store<u32>((u32)(arg0 + 0x4c), 0u);
    return;
}

VERIFY(0x024529A0, func_024529A0);
