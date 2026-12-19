#include "paintsplash.h"
#include "Class_0271AC4C.h"

static s32 func_0271AC4C(Class_0271AC4C* arg0)
{
    PAINTSPLASH_FUNC(0x0271AC4C, s32, arg0);
    s32 var_r11;
    u8 temp_r0;
    u8 temp_r9;

    temp_r9 = arg0->field_0x940.get(); var_r11 = 0;
    if ((s32)temp_r9 == 0x42 || (s32)temp_r9 == 0x4D || (s32)temp_r9 == 0x58) {
        if ((s32)arg0->field_0x942.get() == 0xB) {
            if ((arg0->field_0x941.get() >> 4 & 1) != 0) {
                return 0x15E * 0x3E8;
            }
            return 0x1F4 * 0x3E8;
        }
        return var_r11 * 0x3E8;
    }
    temp_r0 = arg0->field_0x942.get();
    if (temp_r0 < 0x28) {
        if (temp_r0 >= 0xB) {
            if (temp_r0 > 0xD) {
                if (temp_r0 >= 0x14) {
                    if (temp_r0 > 0x16) {
                        if (temp_r0 >= 0x1E) {
                            if (temp_r0 > 0x20) {
                                var_r11 = 0xAF;
                                return var_r11 * 0x3E8;
                            }
                            return gabi::load<u16>(0x100AFEB4 + temp_r0 * 2) * 0x3E8;
                        }
                        goto block_25;
                    }
                    return gabi::load<u16>(0x100AFEC0 + temp_r0 * 2) * 0x3E8;
                }
                goto block_25;
            }
            return gabi::load<u16>(temp_r0 * 2 + 0x100B0000 + -0x136) * 0x3E8;
        }
block_25:
        var_r11 = 0xAF;
        return var_r11 * 0x3E8;
    }
    if (temp_r0 > 0x2A) {
        if (temp_r0 != 0x32) {
            if (temp_r0 != 0x33) {
                var_r11 = 0xAF;
                return var_r11 * 0x3E8;
            }
            return 0x3A980 * 0x3E8;
        }
        return 0x20F58 * 0x3E8;
    }
    return gabi::load<u16>(temp_r0 * 2 + 0x100B0000 + -0x158) * 0x3E8;
}

VERIFY(0x0271AC4C, func_0271AC4C);
