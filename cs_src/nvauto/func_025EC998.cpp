#include "paintsplash.h"
#include "Class_025EC998.h"
#include "g_globals.h"

static void func_025EC998(Class_025EC998* arg0)
{
    PAINTSPLASH_FUNC(0x025EC998, void, arg0);
    f32 temp_f31;

    temp_f31 = g_1008A748.get();
    gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0xA0.get() + 0x14C), temp_f31);
    gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0xA0.get() + 0x154), gabi::ea(arg0), g_1008AB00.get());
    gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0xA0.get() + 0x164), gabi::ea(arg0), temp_f31, temp_f31, temp_f31);
}

VERIFY(0x025EC998, func_025EC998);
