#include "paintsplash.h"
#include "g_globals.h"

static u32 func_0224A180(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0224A180, u32, arg0, arg1);
    s8 cVar1;
    s32 iVar2;
    u32 pcVar3;
    u32 pcVar4;
    u32 pcVar5;
    s32 iVar6;

    pcVar5 = (u32)(arg1 + 0x118);
    if (gabi::load<s8>((u32)((s32)g_100B5F00.get() + 0x9c)) == '\0') {
        gabi::store<s8>(pcVar5, (s8)'\0');
    } else if (gabi::load<s8>(pcVar5) == '\0' && ((iVar2 = gabi::call<s32>(0x022ED040, (s32)g_100B5F00.get())), iVar2 != 0)) {
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg1 + 100)) + 0x14)), arg1 + 0x60);
        iVar6 = gabi::load<s32>((u32)(arg1 + 0x60));
        iVar2 = gabi::call<s32>(0x0225BB58, iVar2);
        pcVar3 = (u32)(iVar2 + -1); pcVar4 = (u32)(iVar6 + -1);
        do {
            pcVar3 = pcVar3 + 1;
            cVar1 = gabi::load<s8>(pcVar3); pcVar4 = pcVar4 + 1;
            if (cVar1 != gabi::load<s8>(pcVar4)) {
                break;
            }
        } while (cVar1 != '\0');
        if (cVar1 == gabi::load<s8>(pcVar4) && ((iVar2 = gabi::call<s32>(0x022B5A20, (s32)g_100B5EEC.get())), iVar2 == 6)) {
            gabi::store<s8>(pcVar5, (s8)'\x01');
            return 1u;
        }
    }
    return 0u;
}

VERIFY(0x0224A180, func_0224A180);
