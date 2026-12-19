#include "paintsplash.h"
#include "Class_0215A074.h"

static void func_02159F3C(Class_0215A074* arg0)
{
    PAINTSPLASH_FUNC(0x02159F3C, void, arg0);
    s32 temp_r12;

    if (gabi::call<s32>(0x02162EB4, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x530)), 0) != 0) {
        temp_r12 = (s32)arg0->field_0x52C.get();
        if (temp_r12 != 0) {
            arg0->field_0x52C = (s32)(temp_r12 - 1);
            return;
        }
        gabi::call<s32>(0x021612D0, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x530)), (s32)arg0->field_0x318.get(), 0, 0, 0);
        arg0->field_0x544 = 0;
    }
}

VERIFY(0x02159F3C, func_02159F3C);
