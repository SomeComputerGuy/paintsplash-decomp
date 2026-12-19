#include "paintsplash.h"
#include "Class_02272958.h"

static u8 func_02272958(Class_02272958* arg0)
{
    PAINTSPLASH_FUNC(0x02272958, u8, arg0);
    u8 temp_r31;
    u32 temp_r12;

    temp_r12 = arg0->field_0x8.get();
    temp_r31 = gabi::load<u8>(temp_r12 + 0x18);
    if ((s32)temp_r31 != 0) {
        gabi::call<s32>(0x021DD814, (s32)arg0->field_0x4.get(), (s32)(temp_r12 + 0x1C));
        gabi::call<s32>(0x02272894, gabi::ea(arg0));
    }
    gabi::store<s32>((s32)arg0->field_0x4.get() + 0x13C, gabi::load<s32>(gabi::load<u32>(arg0->field_0x8.get() + 4) + 0x13C));
    return temp_r31;
}

VERIFY(0x02272958, func_02272958);
