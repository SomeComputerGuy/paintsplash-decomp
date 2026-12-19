#include "paintsplash.h"
#include "Class_02396C28.h"

static void func_02396C28(Class_02396C28* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02396C28, void, arg0, arg1);
    u32 temp_r3;

    if (gabi::ea(arg0) != 0) {
        gabi::call<void>(0x0241406C, (s32)arg0->field_0x2C.get());
        arg0->field_0x2C = 0;
        if ((s32)arg0->field_0x34.get() != 0) {
            temp_r3 = arg0->field_0x30.get();
            if (temp_r3 != 0u) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x1C) + 0xC), temp_r3, 3);
            }
            arg0->field_0x30 = 0u;
        }
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02396C28, func_02396C28);
