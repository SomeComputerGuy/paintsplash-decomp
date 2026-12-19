#include "paintsplash.h"
#include "Class_026E1838.h"

static s32 func_026E12D4(Class_026E1838* arg0)
{
    PAINTSPLASH_FUNC(0x026E12D4, s32, arg0);
    u32 temp_r11;
    u32 temp_r11_2;

    temp_r11 = arg0->mBuffer.get();
    if ((s32)gabi::load<u8>(temp_r11 + 0x14) == 0) {
        arg0->mBuffer = gabi::load<u32>(temp_r11 + 0x1C);
        gabi::store<s32>(temp_r11 + 0x18, 3);
        temp_r11_2 = arg0->mBuffer.get();
        if (temp_r11_2 == 0u) {
            arg0->field_0x10 = 0;
            return 0;
        }
        gabi::store<s32>(temp_r11_2 + 0x18, 2);
        arg0->mPosition = (s32)(gabi::load<s32>(arg0->mBuffer.get() + 8));
        return 1;
    }
    arg0->mPosition = (s32)(gabi::load<s32>(arg0->mBuffer.get() + 8));
    return 1;
}

VERIFY(0x026E12D4, func_026E12D4);
