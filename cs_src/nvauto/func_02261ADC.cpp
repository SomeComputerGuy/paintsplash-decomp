#include "paintsplash.h"

static void func_02261ADC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02261ADC, void, arg0);
    s32 temp_r3;

    gabi::store<s32>(arg0 + 0x520, (s32)(gabi::load<s32>(arg0 + 0x520) & 0xFF3FFFFFu));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x974) + 0x9C), arg0);
    temp_r3 = gabi::load<s32>(arg0 + 0x94C);
    if (temp_r3 != 0 && gabi::call<s32>(0x0224B7E8, temp_r3) != 0) {
        gabi::call<s32>(0x0225D560, arg0);
    }
}

VERIFY(0x02261ADC, func_02261ADC);
