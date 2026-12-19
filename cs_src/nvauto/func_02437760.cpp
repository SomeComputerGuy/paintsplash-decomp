#include "paintsplash.h"
#include "Class_02437760.h"

static void func_02437760(Class_02437760* arg0)
{
    PAINTSPLASH_FUNC(0x02437760, void, arg0);
    s32 temp_r0;

    temp_r0 = (s32)arg0->field_0x70.get();
    if (temp_r0 != 0 && temp_r0 != 3) {
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0xA8.get() + 0x34), gabi::ea(arg0), 0);
    }
    gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0xA8.get() + 0x3C), gabi::ea(arg0));
}

VERIFY(0x02437760, func_02437760);
