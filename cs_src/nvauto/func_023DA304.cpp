#include "paintsplash.h"
#include "Class_023DA304.h"

static void func_023DA304(Class_023DA304* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023DA304, void, arg0, arg1);
    u32 temp_r3;
    u32 temp_r3_2;
    s32 sp8;

    sp8 = arg1; gabi::store<s32>(gabi::ea(arg0) + 0xC, (s32)arg0->field_0xC.get() + 1);
    if (arg0->field_0x10.get() < (u32)arg1) {
        gabi::store<u32>(gabi::ea(arg0) + 0x10, (u32)sp8);
        temp_r3 = (u32)gabi::call<s32>(0x023DA2E4, gabi::ea(arg0));
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x1C) + 0x14), temp_r3, sp8);
        return;
    }
    temp_r3_2 = (u32)gabi::call<s32>(0x023DA2E4, gabi::ea(arg0));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x1C) + 0x14), temp_r3_2, sp8);
}

VERIFY(0x023DA304, func_023DA304);
