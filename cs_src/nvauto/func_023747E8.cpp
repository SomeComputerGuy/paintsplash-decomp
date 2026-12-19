#include "paintsplash.h"
#include "Class_023747E8.h"

static s32 func_023747E8(Class_023747E8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023747E8, s32, arg0, arg1);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f13;
    f32 temp_f13_2;
    s32 temp_r0_2;
    u8 temp_r0;
    u8 temp_r10;
    u8 temp_r11;
    u8 temp_r12;

    temp_r10 = arg0->field_0x1.get(); temp_r0 = gabi::load<u8>(arg1 + 1);
    if (temp_r0 <= temp_r10) {
        if (temp_r0 >= temp_r10) {
            temp_r11 = gabi::load<u8>(arg1 + 8); temp_r12 = arg0->field_0x8.get();
            if ((s8)temp_r11 <= (s8)temp_r12) {
                if ((s8)temp_r11 >= (s8)temp_r12) {
                    temp_r0_2 = (s32)arg0->field_0x4.get();
                    if (temp_r0_2 == 3 || temp_r0_2 == 0) {
                        temp_f0 = arg0->field_0x18.get(); temp_f13 = gabi::load<f32>(arg1 + 0x18);
                        if (!(temp_f0 > temp_f13)) {
                            if (temp_f0 < temp_f13) {
                                return 1;
                            }
                            goto block_11;
                        }
                        return -1;
                    }
                    temp_f0_2 = arg0->field_0x18.get(); temp_f13_2 = gabi::load<f32>(arg1 + 0x18);
                    if (!(temp_f0_2 < temp_f13_2)) {
                        if (!(temp_f0_2 > temp_f13_2)) {
block_11:
                            if ((u32)gabi::ea(arg0) < (u32)arg1) {
                                return -1;
                            }
                            return 1;
                        }
                        return 1;
                    }
                    return -1;
                }
                return 1;
            }
            return -1;
        }
        return 1;
    }
    return -1;
}

VERIFY(0x023747E8, func_023747E8);
