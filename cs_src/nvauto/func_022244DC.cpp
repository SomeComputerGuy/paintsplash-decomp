#include "paintsplash.h"

static void func_022244DC()
{
    PAINTSPLASH_FUNC(0x022244DC, void);
    gabi::call<s32>(0x022243B4);
    gabi::call<s32>(0x022241EC, 0x100B472C, 0x10025050);
    gabi::call<s32>(0x022241EC, 0x100B4730, 0x10025064);
    gabi::call<s32>(0x022241EC, 0x100B4734, 0x10025078);
    gabi::call<s32>(0x022241EC, 0x100B4738, 0x1002508C);
    gabi::call<s32>(0x022241EC, 0x100B473C, 0x100250A0);
    gabi::call<s32>(0x022241EC, 0x100B4740, 0x100250B4);
}

VERIFY(0x022244DC, func_022244DC);
