#include "paintsplash.h"
#include "Class_02158FE0.h"

static void func_02158FE0(Class_02158FE0* arg0)
{
    PAINTSPLASH_FUNC(0x02158FE0, void, arg0);
    u32 temp_r3;

    if ((s32)arg0->field_0x9.get() != 0) {
        if ((s32)arg0->field_0xA.get() == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x4.get() + 0x44), gabi::ea(arg0));
        }
        temp_r3 = arg0->field_0x18.get();
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x54));
        }
    }
}

VERIFY(0x02158FE0, func_02158FE0);
