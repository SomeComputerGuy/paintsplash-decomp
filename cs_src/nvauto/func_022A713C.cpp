#include "paintsplash.h"
#include "Class_022A713C.h"
#include "g_globals.h"

static void func_022A713C(Class_022A713C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A713C, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;

    if ((s32)arg0->field_0x10.get() == 0) {
        temp_r3 = gabi::call<s32>(0x022A4C80, (s32)g_100B5F24.get(), 0);
        if (temp_r3 != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0x6C), temp_r3);
        }
        if ((s32)arg0->field_0xC.get() == 0) {
            temp_r3_2 = gabi::call<s32>(0x022A4C80, (s32)g_100B5F24.get(), 0);
            if (temp_r3_2 != 0 && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0xC) + 0x3C), temp_r3_2, arg1) != 0 && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0xC) + 0x44), temp_r3_2, arg1) != 0) {
                arg0->field_0xC = (s32)(temp_r3_2);
            }
        }
    }
}

VERIFY(0x022A713C, func_022A713C);
