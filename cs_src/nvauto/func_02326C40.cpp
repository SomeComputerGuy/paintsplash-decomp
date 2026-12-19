#include "paintsplash.h"
#include "Class_02326C40.h"

static s32 func_02326C40(Class_02326C40* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02326C40, s32, arg0, arg1, arg2);
    s32 var_r31;
    s32 var_r4;

    var_r31 = 0; var_r4 = arg2;
    if (arg2 != 0 && (s32)gabi::load<u8>(var_r4) != 0 || ((var_r4 = arg1), (var_r31 = 1), var_r4 == 0 == 0) && (s32)gabi::load<u8>(var_r4) != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x974.get() + 0x10C), gabi::ea(arg0), var_r4, 0, 0);
    }
    return var_r31;
}

VERIFY(0x02326C40, func_02326C40);
