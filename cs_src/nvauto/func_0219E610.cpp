#include "paintsplash.h"
#include "Class_0219E610.h"

static void func_0219E610(Class_0219E610* arg0)
{
    PAINTSPLASH_FUNC(0x0219E610, void, arg0);
    u32 temp_r11;
    s32 callRet0;
    s32 callRet1;

    if ((s32)arg0->field_0x1.get() != 0) {
        if ((s32)arg0->field_0x2.get() == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x4.get() + 0x34), gabi::ea(arg0));
        }
        if ((s32)arg0->field_0x2C4D.get() != 0) {
            temp_r11 = arg0->field_0x254.get();
            if (temp_r11 < 3) {
                if (temp_r11 != 1) {
                    if (temp_r11 != 2) {
                        gabi::call<void>(0x0217AE1C, gabi::ea(arg0));
                        return;
                    }
                    gabi::call<void>(0x0219C428, gabi::ea(arg0));
                    gabi::call<void>(0x0217AE1C, gabi::ea(arg0));
                    return;
                }
                callRet0 = gabi::call<s32>(0x021864FC);
                if (callRet0 == 0) {
                    gabi::call<void>(0x021990B8, gabi::ea(arg0));
                    gabi::call<void>(0x0217AE1C, gabi::ea(arg0));
                    return;
                }
                gabi::call<void>(0x0219A5C8, gabi::ea(arg0));
                gabi::call<void>(0x0217AE1C, gabi::ea(arg0));
                return;
            }
            if (temp_r11 >= 4) {
                if (temp_r11 != 4) {
                    if (temp_r11 != 5) {
                        gabi::call<void>(0x0217AE1C, gabi::ea(arg0));
                        return;
                    }
                    gabi::call<void>(0x0219E22C, gabi::ea(arg0));
                    goto block_20;
                }
                callRet1 = gabi::call<s32>(0x021864FC);
                if (callRet1 == 0) {
                    gabi::call<void>(0x0219CCA4, gabi::ea(arg0));
                    gabi::call<void>(0x0217AE1C, gabi::ea(arg0));
                    return;
                }
                goto block_20;
            }
            gabi::call<void>(0x0219C51C, gabi::ea(arg0));
            gabi::call<void>(0x0217AE1C, gabi::ea(arg0));
            return;
        }
block_20:
        gabi::call<void>(0x0217AE1C, gabi::ea(arg0));
    }
}

VERIFY(0x0219E610, func_0219E610);
