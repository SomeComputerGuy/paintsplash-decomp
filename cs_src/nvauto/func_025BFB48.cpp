#include "paintsplash.h"
#include "g_globals.h"

static void func_025BFB48(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025BFB48, void, arg0, arg1);
    u32 arg1_00;

    arg1_00 = gabi::call<u32>(0x02216158, arg1);
    if (arg1_00 != 0x0u) {
        gabi::call<void>(0x025BFAD0, arg0, (s32)arg1_00);
        return;
    }
    if (gabi::load<s8>((u32)((s32)g_100B5F40.get() + 0x45)) == '\0') {
        gabi::call<void>(0x025BFB48, arg0, 0x10087c60);
        return;
    }
    gabi::call<void>(0x025BFB48, arg0, 0x10087c70);
    return;
}

VERIFY(0x025BFB48, func_025BFB48);
