#include "paintsplash.h"

static void func_025EC998(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025EC998, void, arg0);
    f32 temp_f31;

    temp_f31 = gabi::load<f32>(0x1008A748u);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0xA0) + 0x14C), temp_f31);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0xA0) + 0x154), arg0, gabi::load<f32>(0x1008AB00u));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0xA0) + 0x164), arg0, temp_f31, temp_f31, temp_f31);
}

VERIFY(0x025EC998, func_025EC998);
