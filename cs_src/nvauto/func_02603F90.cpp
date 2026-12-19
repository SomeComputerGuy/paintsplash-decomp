#include "paintsplash.h"
#include "Class_02603F90.h"

static void func_02603F90(Class_02603F90* arg0)
{
    PAINTSPLASH_FUNC(0x02603F90, void, arg0);
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r9;

    temp_r9 = (s32)arg0->field_0xC.get();
    if (temp_r9 == 1 || temp_r9 == 2) {
        gabi::call<void>(0x02631F64, gabi::ea(arg0) + 0x20, 0x1008D33C, 0, 0, 0);
        temp_r3 = gabi::call<s32>(0x022035BC, (s32)arg0->field_0x10.get());
        if (temp_r3 != 0) {
            temp_r0 = gabi::load<s32>(temp_r3 + 0x54);
            if (temp_r0 & 0x20 && !(temp_r0 & 0x80) && (s32)arg0->field_0xC.get() == 2) {
                gabi::call<void>(0x026318A8, gabi::ea(arg0) + 0x20, 0x1008D354);
            } else {
                gabi::call<void>(0x02630994, gabi::ea(arg0) + 0x20, 0x1008D354, 0x1008D34C, 0);
            }
        }
    }
    if ((s32)arg0->field_0xC.get() == 0) {
        gabi::call<void>(0x02631F64, gabi::ea(arg0) + 0x20, 0x1008D344, 0, 0, 0);
        gabi::call<void>(0x02630994, gabi::ea(arg0) + 0x20, 0x1008D354, 0x1008D34C, 0);
    }
    gabi::call<void>(0x0263198C, gabi::ea(arg0) + 0x20);
}

VERIFY(0x02603F90, func_02603F90);
