#include "paintsplash.h"
#include "Class_0225FA54.h"

static s32 func_0225FA54(Class_0225FA54* arg0)
{
    PAINTSPLASH_FUNC(0x0225FA54, s32, arg0);
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;

loop_1:
    temp_r3 = arg0->field_0x55C.get();
    gabi::store<s8>(gabi::ea(arg0) + 0x564, (s8)0);
    if (arg0->field_0x560.get() != temp_r3) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x28) + 0x2C), temp_r3, gabi::ea(arg0));
        temp_r3_2 = arg0->field_0x560.get();
        gabi::store<u32>(gabi::ea(arg0) + 0x55C, temp_r3_2);
        gabi::store<u32>(gabi::ea(arg0) + 0x50C, arg0->field_0x508.get());
        gabi::store<u32>(gabi::ea(arg0) + 0x508, temp_r3_2);
        gabi::store<s32>(gabi::ea(arg0) + 0x514, (s32)arg0->field_0x510.get());
        gabi::store<s8>(gabi::ea(arg0) + 0x518, (s8)1);
        gabi::store<s32>(gabi::ea(arg0) + 0x510, gabi::load<s32>(temp_r3_2 + 0x20));
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x28) + 0x14), temp_r3_2, gabi::ea(arg0));
        temp_r3_3 = arg0->field_0x55C.get();
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 0x28) + 0x1C), temp_r3_3, gabi::ea(arg0));
        arg0->field_0x568 = 0;
        if ((s32)arg0->field_0x565.get() != 0) {
            goto block_5;
        }
    } else {
        temp_r3_4 = arg0->field_0x55C.get();
        gabi::store<s8>(gabi::ea(arg0) + 0x518, (s8)0);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 0x28) + 0x1C), temp_r3_4, gabi::ea(arg0));
        arg0->field_0x568 = 0;
        if ((s32)arg0->field_0x565.get() != 0) {
block_5:
            arg0->field_0x565 = 0u;
            goto loop_1;
        }
    }
    return (s32)arg0->field_0x55C.get();
}

VERIFY(0x0225FA54, func_0225FA54);
