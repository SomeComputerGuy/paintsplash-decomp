#include "paintsplash.h"
#include "Class_023B8724.h"

static void func_023B8724(Class_023B8724* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023B8724, void, arg0, arg1);
    u32 temp_r3;

    if (gabi::ea(arg0) != 0) {
        gabi::call<void>(0x0241406C, (s32)arg0->field_0x2C.get());
        temp_r3 = arg0->field_0x30.get();
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x1C) + 0xC), temp_r3, 3);
        }
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x023B8724, func_023B8724);
