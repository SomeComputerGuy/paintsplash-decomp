#include "paintsplash.h"
#include "g_globals.h"

static void func_024B39A8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024B39A8, void, arg0);
    s32 iVar1;

    iVar1 = gabi::load<s32>((u32)(gabi::load<s32>((u32)((s32)g_100B5F40.get() + 0x7c)) + 0x24));
    if (iVar1 != 0 && ((iVar1 = gabi::call<s32>(0x02375E90, iVar1, 0x10058ac8)), iVar1 != 0)) {
        gabi::store<s8>((u32)(iVar1 + 8), (s8)arg0);
    }
    return;
}

VERIFY(0x024B39A8, func_024B39A8);
