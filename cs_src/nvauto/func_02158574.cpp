#include "paintsplash.h"
#include "Class_02154A00.h"

static void func_02158574(Class_02154A00* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02158574, void, arg0, arg1, arg2);
    if (((s32)arg0->field_0x218.get() | (s32)arg0->field_0x21C.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x218) != 0) {
        gabi::call<s32>(0x021612D0, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x218)), arg1, arg2, 0, 0);
    }
}

VERIFY(0x02158574, func_02158574);
