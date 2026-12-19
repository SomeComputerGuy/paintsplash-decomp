#include "paintsplash.h"
#include "Class_02154A00.h"

static void func_02158954(Class_02154A00* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02158954, void, arg0, arg1);
    arg0->field_0x120 = (s32)((s32)arg0->field_0x120.get() | 4);
    gabi::call<s32>(0x021642DC, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x1F8)), arg1);
}

VERIFY(0x02158954, func_02158954);
