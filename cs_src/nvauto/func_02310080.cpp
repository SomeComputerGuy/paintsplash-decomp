#include "paintsplash.h"
#include "g_globals.h"

static void func_02310080(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02310080, void, arg0);
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;

    iVar1 = gabi::call<s32>(0x02306A78, arg0);
    iVar2 = (s32)g_100B5EC8.get(); iVar3 = gabi::load<s32>((u32)(iVar1 + 0x8954));
    iVar1 = gabi::call<s32>(0x02385674, (s32)g_100B5EC8.get(), 0x1003672c);
    if (gabi::load<s32>((u32)(iVar2 + 0x108)) == iVar1) {
        if (iVar3 != 0) {
            if (gabi::load<s8>((u32)(iVar3 + 0x244)) == '\0') {
                return;
            }
            gabi::store<u32>((u32)(arg0 + 0xc), 1u);
            return;
        }
    } else {
        iVar2 = gabi::call<s32>(0x02306A78, arg0);
        iVar2 = gabi::load<s32>((u32)(iVar2 + 0x54));
        if (iVar2 != 0 && iVar3 != 0) {
            if (gabi::load<s8>((u32)(iVar2 + 0x244)) == '\0') {
                return;
            }
            if (gabi::load<s8>((u32)(iVar3 + 0x244)) == '\0') {
                return;
            }
            gabi::call<void>(0x022F067C, iVar2);
            gabi::call<void>(0x022F1900, iVar2, 0x10036730);
            gabi::call<void>(0x02304F38, iVar2, 1);
            gabi::store<u32>((u32)(arg0 + 0xc), 1u);
            return;
        }
    }
    gabi::store<u32>((u32)(arg0 + 0xc), 2u);
    return;
}

VERIFY(0x02310080, func_02310080);
