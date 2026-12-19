#include "paintsplash.h"
#include "Class_02415170.h"

static void func_02415170(Class_02415170* arg0)
{
    PAINTSPLASH_FUNC(0x02415170, void, arg0);
    s32 temp_r3;
    u32 temp_r12;
    u32 temp_r3_2;

    temp_r3 = gabi::call<s32>(0xC0004628, gabi::ea(arg0) + 4);
    gabi::store<s32>(gabi::ea(arg0) + 0x1C, temp_r3);
    if (temp_r3 == 0) {
        temp_r12 = arg0->field_0x4.get();
        if (temp_r12 > arg0->field_0x20.get()) {
            arg0->field_0x20 = temp_r12;
        }
    }
    temp_r3_2 = gabi::call<u32>(0xC0004630);
    if (temp_r3_2 > arg0->field_0x24.get()) {
        arg0->field_0x24 = temp_r3_2;
    }
}

VERIFY(0x02415170, func_02415170);
