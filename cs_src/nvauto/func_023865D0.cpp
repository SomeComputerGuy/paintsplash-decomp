#include "paintsplash.h"
#include "Class_1003C790.h"

static void func_023865D0(Class_1003C790* arg0)
{
    PAINTSPLASH_FUNC(0x023865D0, void, arg0);
    s32 temp_r4;
    s32 var_r11;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;

    if ((s32)arg0->mValue.get() == 0) {
        temp_r4 = (s32)arg0->field_0xC.get();
        if (temp_r4 != 0) {
            temp_r3 = arg0->field_0x14.get();
            var_r11 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x1C), temp_r3, temp_r4, 0x800);
            gabi::store<s32>(gabi::ea(arg0) + 8, var_r11);
            if (var_r11 & 0x7FF) {
                temp_r3_2 = arg0->field_0x14.get();
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x24), temp_r3_2, var_r11);
                temp_r3_3 = arg0->field_0x14.get();
                var_r11 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_3) + 0x1C), temp_r3_3, (s32)arg0->field_0xC.get() + 0x800, 0x800);
                gabi::store<s32>(gabi::ea(arg0) + 8, var_r11);
            }
            if (var_r11 != 0) {
                gabi::call<void>(0xC00043D0, var_r11, (s32)arg0->field_0xC.get());
            }
            gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x0.get() + 0x4C), gabi::ea(arg0));
        }
    }
}

VERIFY(0x023865D0, func_023865D0);
