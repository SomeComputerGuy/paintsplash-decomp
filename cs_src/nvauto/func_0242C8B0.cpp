#include "paintsplash.h"
#include "Class_0242C8B0.h"

static void func_0242C8B0(Class_0242C8B0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0242C8B0, void, arg0, arg1);
    gabi::call<s32>(0x02424B90, gabi::load<s32>(gabi::call<s32>(0x02130128, gabi::ea(arg0), arg1)), (s32)arg0->field_0x50.get());
    arg0->field_0x50 = (s32)((s32)arg0->field_0x50.get() + 1);
    gabi::call<s32>(0x0242C828, gabi::ea(arg0), arg1);
}

VERIFY(0x0242C8B0, func_0242C8B0);
