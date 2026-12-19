#include "paintsplash.h"
#include "Class_02154A00.h"

static void func_02154574(Class_02154A00* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02154574, void, arg0, arg1, arg2);
    if (((s32)arg0->mFirst0x1F8.get() | (s32)arg0->mSecond0x1FC.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x1F8) != 0) {
        gabi::call<s32>(0x021612D0, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x1F8)), arg1, arg2, 0, 0);
        arg0->field_0xBD0 = 2;
    }
}

VERIFY(0x02154574, func_02154574);
