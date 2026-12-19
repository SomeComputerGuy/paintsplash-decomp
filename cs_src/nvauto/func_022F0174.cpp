#include "paintsplash.h"
#include "Class_022F0174.h"

static void func_022F0174(Class_022F0174* arg0)
{
    PAINTSPLASH_FUNC(0x022F0174, void, arg0);
    s32 temp_r3;
    u32 temp_r3_2;

    temp_r3 = (s32)arg0->field_0x114.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02377884, temp_r3);
        arg0->field_0x114 = 0;
    }
    temp_r3_2 = arg0->field_0x110.get();
    if (temp_r3_2 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x2B4) + 0x34), temp_r3_2);
        arg0->field_0x110 = 0u;
    }
    arg0->field_0x244 = (s8)((s8)0);
}

VERIFY(0x022F0174, func_022F0174);
