#include "paintsplash.h"
#include "Class_02245F98.h"

static void func_02245F98(Class_02245F98* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02245F98, void, arg0, arg1, arg2);
    u8 temp_r11;
    u8 temp_r11_2;

    if ((s32)arg0->field_0x1808.get() == 0) {
        if (arg2 & 0x10) {
            temp_r11 = arg0->field_0x1809.get();
            if (arg1 != 0) {
                gabi::store<u8>(gabi::ea(arg0) + 0x1809, (u8)(temp_r11 | 2));
                gabi::store<u8>(gabi::ea(arg0) + 0x180A, (u8)(arg0->field_0x180A.get() | 2));
                return;
            }
            gabi::store<u8>(gabi::ea(arg0) + 0x1809, (u8)(temp_r11 & 0xFD));
            gabi::store<u8>(gabi::ea(arg0) + 0x180A, (u8)(arg0->field_0x180A.get() & 0xFD));
            return;
        }
        if (arg2 != 0) {
            temp_r11_2 = arg0->field_0x1809.get();
            if (arg1 != 0) {
                gabi::store<u8>(gabi::ea(arg0) + 0x1809, (u8)(temp_r11_2 | 1));
                gabi::store<u8>(gabi::ea(arg0) + 0x180A, (u8)(arg0->field_0x180A.get() | 1));
                return;
            }
            gabi::store<u8>(gabi::ea(arg0) + 0x1809, (u8)(temp_r11_2 & 0xFE));
            gabi::store<u8>(gabi::ea(arg0) + 0x180A, (u8)(arg0->field_0x180A.get() & 0xFE));
        }
    }
}

VERIFY(0x02245F98, func_02245F98);
