#include "paintsplash.h"
#include "Class_02154A00.h"

static void func_021587B0(Class_02154A00* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021587B0, void, arg0, arg1);
    if (((s32)arg0->field_0x218.get() | (s32)arg0->field_0x21C.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x218) != 0) {
        gabi::call<s32>(0x021612D0, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x218)), arg1, 1, 0, 0);
    }
}

VERIFY(0x021587B0, func_021587B0);
