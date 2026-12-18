#include "paintsplash.h"

static void func_0267D8A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0267D8A4, void, arg0);
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;

    iVar2 = 0;
    do {
        iVar3 = 0;
        do {
            iVar1 = iVar3 * 4;
            iVar3 = iVar3 + 1;
            gabi::store<u32>((u32)(iVar1 + gabi::load<s32>((u32)(arg0 + 0x12450)) + iVar2 * 0x800), 0u);
        } while (iVar3 < 0x200);
        iVar3 = iVar2 * 2;
        gabi::store<u8>((u32)(gabi::load<s32>((u32)(arg0 + 0x1245c)) + iVar3 + 1), 0u);
        iVar2 = iVar2 + 1;
        gabi::store<u8>((u32)(gabi::load<s32>((u32)(arg0 + 0x12460)) + iVar3 + 1), 0u);
    } while (iVar2 < 6);
    gabi::store<u32>((u32)(arg0 + 0x12548), 0u);
    gabi::call<void>(0x02684BB4, arg0);
    gabi::store<u32>((u32)(arg0 + 0x10eb8), 0x10097608u);
    gabi::store<u32>((u32)(arg0 + 0x10ebc), 0x10096decu);
    gabi::store<u32>((u32)(arg0 + 0x10ec0), 0x10097808u);
    gabi::store<u32>((u32)(arg0 + 0x10eb0), 0x10096e08u);
    gabi::store<u32>((u32)(arg0 + 0x10ec4), 0x10098268u);
    gabi::store<u32>((u32)(arg0 + 0x10ecc), 0x100984b4u);
    gabi::store<u32>((u32)(arg0 + 0x10eb4), 0x10098208u);
    gabi::store<u32>((u32)(arg0 + 0x10ed0), 0x10097c08u);
    gabi::store<u32>((u32)(arg0 + 0x10ec8), 0x10097a08u);
    gabi::store<u32>((u32)(arg0 + 0x10ee0), 0x10097e08u);
    gabi::store<u32>((u32)(arg0 + 0x10ed4), 0x1009850cu);
    gabi::store<u32>((u32)(arg0 + 0x10ee4), 0x10098604u);
    gabi::store<u32>((u32)(arg0 + 0x10ef0), 0x10098008u);
    gabi::store<u32>((u32)(arg0 + 0x10eec), 0x10096d98u);
    gabi::store<u32>((u32)(arg0 + 0x10ed8), 0x10096f08u);
    gabi::store<u32>((u32)(arg0 + 0x10ef4), 0x10098668u);
    gabi::store<u32>((u32)(arg0 + 0x10edc), 0x1009859cu);
    gabi::store<u32>((u32)(arg0 + 0x10ee8), 0x10097208u);
    gabi::store<u32>((u32)(arg0 + 0x10efc), 0x10098864u);
    gabi::store<u32>((u32)(arg0 + 0x10ef8), 0x10097408u);
    gabi::store<u32>((u32)(arg0 + 0x10f00), 0x10097008u);
    iVar2 = 0;
    gabi::store<u32>((u32)(arg0 + 0x10f04), 0x10098940u);
    do {
        iVar3 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        gabi::store<u32>((u32)(iVar3 + gabi::load<s32>((u32)(arg0 + 0x12454))), 0u);
    } while (iVar2 < 0x81);
    return;
}

VERIFY(0x0267D8A4, func_0267D8A4);
