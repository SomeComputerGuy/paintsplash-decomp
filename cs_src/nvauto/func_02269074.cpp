#include "paintsplash.h"
#include "Class_022690E0.h"

static void func_02269074(Class_022690E0* arg0)
{
    PAINTSPLASH_FUNC(0x02269074, void, arg0);
    u32 temp_r3;
    u32 temp_r3_2;

    temp_r3 = arg0->field_0x958.get();
    if (temp_r3 != arg0->field_0x95C.get()) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x14) + 0x54), temp_r3, gabi::ea(arg0));
        temp_r3_2 = arg0->field_0x95C.get();
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x14) + 0x4C), temp_r3_2, gabi::ea(arg0));
        arg0->field_0x958 = arg0->field_0x95C.get();
    }
}

VERIFY(0x02269074, func_02269074);
