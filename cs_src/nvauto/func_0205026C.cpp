#include "paintsplash.h"
#include "Class_0205026C.h"

static void func_0205026C(Class_0205026C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0205026C, void, arg0, arg1);
    u32 temp_r0;

    if ((u32)arg1 != (u32)gabi::ea(arg0)) {
        temp_r0 = gabi::load<u32>(arg1 + 0x2C);
        if (temp_r0 != 0u) {
            if (arg0->field_0x2C.get() == 0u) {
                gabi::store<u32>(gabi::ea(arg0) + 0x2C, temp_r0);
                gabi::store<u32>(gabi::ea(arg0) + 0x30, gabi::load<u32>(arg1 + 0x30));
                gabi::store<u32>(arg1 + 0x2C, 0u);
                gabi::store<u32>(arg1 + 0x30, 0u);
                return;
            }
            gabi::store<u32>(arg0->field_0x30.get(), temp_r0);
            gabi::store<u32>(gabi::load<u32>(arg1 + 0x2C) + 4, arg0->field_0x30.get());
            arg0->field_0x30 = gabi::load<u32>(arg1 + 0x30);
            gabi::store<u32>(arg1 + 0x30, 0u);
            gabi::store<u32>(arg1 + 0x2C, 0u);
        }
    }
}

VERIFY(0x0205026C, func_0205026C);
