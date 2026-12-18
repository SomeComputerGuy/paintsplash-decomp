#include "paintsplash.h"

static void func_0264DCAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0264DCAC, void, arg0);
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02414A40, arg0 + 8);
    if ((s32)gabi::load<u8>(callRet0 + 0xA1) != 0 && gabi::load<s32>(arg0 + 0x18) != 0 && gabi::call<s32>(0x0264DB5C, arg0) == 0) {
        if ((s32)gabi::load<u8>(arg0 + 0x1C) != 0) {
            if (gabi::load<u32>(arg0 + 0x3C) >= 0x10) {
                gabi::call<void>(0x0264DB64, arg0, gabi::load<s32>(arg0 + 0x18), gabi::load<s32>(arg0 + 0x34), gabi::load<s32>(arg0 + 0x40));
                gabi::store<s32>(arg0 + 0x18, 0);
                return;
            }
            gabi::call<void>(0x0264DB64, arg0, gabi::load<s32>(arg0 + 0x18), arg0 + 0x24, gabi::load<s32>(arg0 + 0x40));
            gabi::store<s32>(arg0 + 0x18, 0);
            return;
        }
        gabi::call<void>(0x0264DB64, arg0, gabi::load<s32>(arg0 + 0x18), 0, gabi::load<s32>(arg0 + 0x40));
        gabi::store<s32>(arg0 + 0x18, 0);
    }
}

VERIFY(0x0264DCAC, func_0264DCAC);
