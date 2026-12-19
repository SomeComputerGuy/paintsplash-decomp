#include "paintsplash.h"
#include "Class_020A5A08.h"

static s32 func_020A5A08(Class_020A5A08* arg0)
{
    PAINTSPLASH_FUNC(0x020A5A08, s32, arg0);
    s32 var_r31;

    var_r31 = 0;
    if (gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0x0.get() + 0x4C), gabi::ea(arg0)) == 3) {
        var_r31 = gabi::load<s32>((s32)arg0->field_0x68.get() * 4 + gabi::load<s32>(arg0->field_0xC.get() + 0x4A8));
    }
    return var_r31;
}

VERIFY(0x020A5A08, func_020A5A08);
