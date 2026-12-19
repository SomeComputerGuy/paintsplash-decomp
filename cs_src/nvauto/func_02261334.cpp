#include "paintsplash.h"

static s32 func_02261334(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02261334, s32, arg0, arg1, farg0);
    f32 temp_f31;
    f32 var_f31;
    f32 callRet0;
    f32 callRet1;

    var_f31 = farg0;
    if (var_f31 < gabi::load<f32>(0x1002A628u)) {
        temp_f31 = gabi::call<f32>(0x0226132C, arg0);
        callRet0 = gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x974) + 0xE4), arg0, arg1);
        return !(callRet0 > temp_f31);
    }
    if (arg1 != 0) {
        var_f31 /= gabi::load<f32>(gabi::load<u32>(0x100B5F30u) + 0x88);
    }
    callRet1 = gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x974) + 0xE4), arg0, arg1);
    return !(callRet1 > var_f31);
}

VERIFY(0x02261334, func_02261334);
