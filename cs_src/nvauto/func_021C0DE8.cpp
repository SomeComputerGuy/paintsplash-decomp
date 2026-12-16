#include "paintsplash.h"

static void func_021C0DE8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021C0DE8, void, arg0);
    if ((gabi::load<s32>(arg0 + 0x2BB8) | gabi::load<s32>(arg0 + 0x2BBC)) != 0 && gabi::call<s32>(0x02414A40, arg0 + 0x2BB8) != 0) {
        gabi::call<s32>(0x02163F3C, gabi::call<s32>(0x02166864, gabi::call<s32>(0x02134BE0, gabi::call<s32>(0x02414A40, arg0 + 0x2BB8))));
    }
}

VERIFY(0x021C0DE8, func_021C0DE8);
