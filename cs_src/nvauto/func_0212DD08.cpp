#include "paintsplash.h"
#include "Class_0212DE04.h"
#include "g_globals.h"

static void func_0212DD08(Class_0212DE04* arg0)
{
    PAINTSPLASH_FUNC(0x0212DD08, void, arg0);
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r3_6;

    if ((s32)arg0->field_0x9.get() != 0) {
        gabi::call<void>(0x0212D9D4, gabi::ea(arg0));
        temp_r3 = arg0->field_0x7C.get();
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x44), temp_r3);
        temp_r3_2 = arg0->field_0x7C.get();
        if (temp_r3_2 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x14), temp_r3_2, 3);
        }
        temp_r3_3 = arg0->field_0x9C.get();
        gabi::store<u32>(gabi::ea(arg0) + 0x7C, 0u);
        if (temp_r3_3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 4) + 0x14), temp_r3_3, 3);
        }
        temp_r3_4 = arg0->field_0x8C.get();
        gabi::store<u32>(gabi::ea(arg0) + 0x9C, 0u);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 4) + 0x44), temp_r3_4);
        temp_r3_5 = arg0->field_0x8C.get();
        if (temp_r3_5 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_5 + 4) + 0x14), temp_r3_5, 3);
        }
        arg0->field_0x8C = 0u;
        gabi::call<void>(0x02130294, gabi::ea(arg0) + 8);
        temp_r3_6 = g_100B5F48.get();
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_6 + 4) + 0x44), temp_r3_6);
    }
}

VERIFY(0x0212DD08, func_0212DD08);
