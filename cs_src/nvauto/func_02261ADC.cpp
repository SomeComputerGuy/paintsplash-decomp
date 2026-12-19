#include "paintsplash.h"
#include "Class_02261ADC.h"

static void func_02261ADC(Class_02261ADC* arg0)
{
    PAINTSPLASH_FUNC(0x02261ADC, void, arg0);
    s32 temp_r3;

    arg0->field_0x520 = (s32)((s32)((s32)arg0->field_0x520.get() & 0xFF3FFFFFu));
    gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x974.get() + 0x9C), gabi::ea(arg0));
    temp_r3 = (s32)arg0->field_0x94C.get();
    if (temp_r3 != 0 && gabi::call<s32>(0x0224B7E8, temp_r3) != 0) {
        gabi::call<s32>(0x0225D560, gabi::ea(arg0));
    }
}

VERIFY(0x02261ADC, func_02261ADC);
