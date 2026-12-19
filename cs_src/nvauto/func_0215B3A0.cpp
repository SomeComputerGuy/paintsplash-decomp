#include "paintsplash.h"
#include "Class_0215B3A0.h"

static void func_0215B3A0(Class_0215B3A0* arg0)
{
    PAINTSPLASH_FUNC(0x0215B3A0, void, arg0);
    if (((s32)arg0->field_0x530.get() | (s32)arg0->field_0x534.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x530) != 0) {
        if (gabi::call<s32>(0x02163ED0, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x530)), (s32)arg0->field_0x318.get()) != 0) {
            gabi::call<s32>(0x021612D0, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x530)), (s32)arg0->field_0x318.get(), 0, 1, 0);
        }
        arg0->field_0x79C = 2;
    }
}

VERIFY(0x0215B3A0, func_0215B3A0);
