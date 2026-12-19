#include "paintsplash.h"
#include "g_globals.h"

static void func_0229C450(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0229C450, void, arg0, arg1);
    s32 iVar1;

    gabi::call<void>(0x022A73C8, arg0, arg1);
    iVar1 = gabi::call<s32>(0x0225B5D8, arg1);
    gabi::store<u32>((u32)(iVar1 + 0x18), gabi::load<u32>((u32)(iVar1 + 0x18)) | 0x20000);
    iVar1 = gabi::call<s32>(0x0225B5D8, arg1);
    gabi::store<u32>((u32)(iVar1 + 0x30), gabi::load<u32>((u32)(iVar1 + 0x30)) | 0x10);
    gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg1 + 0x974)) + 0x10c)), arg1, 0x1002c51c, 0, 0);
    gabi::call<void>(0x02264E74, arg1, 9);
    gabi::call<void>(0x0229C39C, arg0 + 0x38, arg1);
    gabi::call<void>(0x0229C414, arg0 + 0x2a8, arg1);
    gabi::store<u32>((u32)(arg0 + 0x34), 0xcau);
    if (gabi::load<s8>((u32)((s32)g_100B5EEC.get() + 0x60)) != '\0') {
        gabi::store<u32>((u32)(arg0 + 0x34), 0x1cau);
    }
    return;
}

VERIFY(0x0229C450, func_0229C450);
