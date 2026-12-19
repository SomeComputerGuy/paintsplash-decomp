#include "paintsplash.h"
#include "g_globals.h"

static void func_024A0998(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024A0998, void, arg0, arg1);
    s32 iVar1;
    s32 iVar2;

    iVar1 = gabi::call<s32>(0x02414A40, arg0);
    iVar2 = gabi::call<s32>(0x02135090, iVar1);
    iVar1 = 4;
    if (arg1 < 5 && ((iVar1 = arg1), arg1 < 0)) {
        iVar1 = 0;
    }
    gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 4)) + 0xe4)), iVar2, gabi::load<u32>((u32)(iVar1 * 4 + 0x100b5b2c)));
    iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
    return;
}

VERIFY(0x024A0998, func_024A0998);
