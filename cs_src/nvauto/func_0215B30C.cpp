#include "paintsplash.h"
#include "Class_0215B30C.h"

static void func_0215B30C(Class_0215B30C* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0215B30C, void, arg0, arg1, arg2, arg3);
    if (((s32)arg0->field_0x530.get() | (s32)arg0->field_0x534.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x530) != 0) {
        gabi::call<s32>(0x021612D0, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x530)), arg1, arg2, arg3, (s32)arg0->field_0x54C.get());
        arg0->field_0x79C = 2;
    }
}

VERIFY(0x0215B30C, func_0215B30C);
