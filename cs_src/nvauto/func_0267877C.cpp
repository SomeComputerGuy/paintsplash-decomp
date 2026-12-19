#include "paintsplash.h"
#include "Class_02677708.h"

static void func_0267877C(Class_02677708* arg0)
{
    PAINTSPLASH_FUNC(0x0267877C, void, arg0);
    u32 temp_r3;
    u32 temp_r10;
    u32 temp_r10_2;

    gabi::call<void>(0x026303B4, gabi::ea(arg0) + 8);
    gabi::call<void>(0x02631F64, gabi::ea(arg0) + 8, 0x10095EF8, 0, 1, 1);
    gabi::call<void>(0x02631F64, gabi::ea(arg0) + 8, 0x10095EFC, 1, 1, 1);
    temp_r10 = arg0->field_0x100.get();
    if (temp_r10 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r10 + 0x3C) + 0xC), temp_r10, 3);
        arg0->field_0x100 = 0u;
    }
    temp_r3 = gabi::call<u32>(0x026785F8, 0, gabi::ea(arg0) + 8);
    temp_r10_2 = arg0->field_0x100.get();
    if (temp_r10_2 != temp_r3) {
        if (temp_r10_2 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r10_2 + 0x3C) + 0xC), temp_r10_2, 3);
        }
        arg0->field_0x100 = temp_r3;
    }
}

VERIFY(0x0267877C, func_0267877C);
