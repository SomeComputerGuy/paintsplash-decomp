#include "paintsplash.h"
#include "Class_02424300.h"

static void func_02424300(Class_02424300* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02424300, void, arg0, arg1, arg2, arg3);
    u32 temp_r11;
    u32 var_r10;
    u32 var_r11;
    u8 temp_r0;
    u8 temp_r12;
    u32 temp_r3;

    temp_r3 = arg0->field_0xEC.get();
    if (temp_r3 != 0u) {
        temp_r11 = gabi::load<u32>(gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x24) + 0xB4), temp_r3) + 0x78);
        if (temp_r11 != 0u) {
            var_r11 = (u32)(arg1 - 1);
            var_r10 = (u32)(gabi::load<s32>(temp_r11) + (arg2 << 8) + 7);
loop_3:
            var_r10 += 1;
            temp_r12 = gabi::load<u8>(var_r10);
            var_r11 += 1;
            temp_r0 = gabi::load<u8>(var_r11);
            if (temp_r12 == temp_r0) {
                if (temp_r12 != 0) {
                    goto loop_3;
                }
            }
            if ((temp_r12 - temp_r0 != 0 || arg3 != 0) && gabi::call<s32>(0x021C78E8, (s32)arg0->field_0xEC.get(), arg1, arg2) != 0) {
                gabi::call<s32>(0x021C76A0, (s32)arg0->field_0xEC.get(), arg1, arg2, 0);
            }
        }
    }
}

VERIFY(0x02424300, func_02424300);
