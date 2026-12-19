#include "paintsplash.h"
#include "Class_10028318.h"

static s32 func_0222DEA8(Class_10028318* arg0)
{
    PAINTSPLASH_FUNC(0x0222DEA8, s32, arg0);
    s32 temp_r3;
    u32 temp_r11;
    u32 temp_r31;

    if ((s32)arg0->field_0xF8.get() == 0) {
        temp_r3 = gabi::call<s32>(0x0222DAEC, gabi::ea(arg0));
        if ((s32)arg0->field_0xF8.get() == 0) {
            if (temp_r3 != 0) {
                gabi::call<s32>(0x0238D0B0, (s32)arg0->field_0xFC.get());
            }
            temp_r11 = gabi::load<u32>((s32)arg0->field_0xFC.get() + 0x78);
            if (temp_r11 != 0u) {
                temp_r31 = gabi::load<u32>(temp_r11);
                if (temp_r31 != 0u && gabi::load<s32>(temp_r31 + 0xBC) != -1 && gabi::call<s32>(0x02353D90, (s32)temp_r31) == 0 && (s32)gabi::load<u8>(temp_r31 + 0x55) != 0) {
                    return 0;
                }
            }
            return 1;
        }
    }
    return 0;
}

VERIFY(0x0222DEA8, func_0222DEA8);
