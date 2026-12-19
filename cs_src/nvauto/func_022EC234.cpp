#include "paintsplash.h"

static void func_022EC234(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022EC234, void, arg0);
    gabi::NativeFrame<0x60u> frame;
    u32 var_r3;
    u32 temp_r30;

    gabi::store<u32>((frame + 0x8), (frame + 0x14)); gabi::store<u32>((frame + 0xC), 0x100340C0u); gabi::store<s32>((frame + 0x10), 0x40);
    gabi::call<void>(0x022EDE6C, (s32)(frame + 0x8));
    gabi::store<s8>(gabi::load<u32>((frame + 0x8)), (s8)0);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x988) + 0x14), arg0 + 0x984);
    var_r3 = gabi::load<u32>(arg0 + 0x984); temp_r30 = (u32)(arg0 + 0x9D0);
    if ((s32)gabi::load<u8>(gabi::load<u32>(arg0 + 0x9D0)) != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x988) + 0x14), arg0 + 0x984);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r30 + 4) + 0x14), temp_r30);
        gabi::call<void>(0x02696BA4, (s32)(frame + 0x8), 0x100342B0);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>((frame + 0xC)) + 0x14), (frame + 0x8));
        var_r3 = gabi::load<u32>((frame + 0x8));
    }
    gabi::call<void>(0x021EC508, (s32)var_r3);
}

VERIFY(0x022EC234, func_022EC234);
