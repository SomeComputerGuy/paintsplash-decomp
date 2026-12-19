#include "paintsplash.h"
#include "Class_02262DF8.h"

static s32 func_02262DF8(Class_02262DF8* arg0)
{
    PAINTSPLASH_FUNC(0x02262DF8, s32, arg0);
    s32 temp_r3;
    s32 var_r3;

    gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x974.get() + 0x1BC), gabi::ea(arg0));
    if (gabi::call<s32>(0x0225A624, gabi::ea(arg0)) != 0) {
        temp_r3 = gabi::call<s32>(0x0226DC3C, (s32)arg0->field_0x8A4.get());
        if (temp_r3 != 0) {
            gabi::call<s32>(0x02262DF8, temp_r3);
        }
    }
    gabi::call<s32>(0x0225DF18, gabi::ea(arg0));
    var_r3 = gabi::call<s32>(0x0225C898, gabi::ea(arg0));
    if (var_r3 != 0) {
        gabi::call<s32>(0x021C6FAC, var_r3);
        gabi::call<s32>(0x023582D8, gabi::load<s32>(gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(var_r3 + 0x24) + 0xB4), var_r3) + 0x78));
        var_r3 = gabi::call<s32>(0x021C7C48, var_r3);
    }
    return var_r3;
}

VERIFY(0x02262DF8, func_02262DF8);
