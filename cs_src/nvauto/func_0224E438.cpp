#include "paintsplash.h"
#include "Class_0224E438.h"

static void func_0224E438(Class_0224E438* arg0)
{
    PAINTSPLASH_FUNC(0x0224E438, void, arg0);
    s32 temp_r30;
    s32 temp_r31;
    s32 var_r4;

    temp_r30 = (s32)arg0->field_0x4.get();
    temp_r31 = gabi::call<s32>(0x023205DC, temp_r30);
    gabi::call<s32>(0x02260FBC, temp_r30, 0x10029AAC, 0);
    var_r4 = 0x10029AD4;
    if (gabi::load<s32>(temp_r31 + 4) == 0) {
        var_r4 = 0x10029ABC;
    }
    gabi::call<s32>(0x0224CFF0, gabi::ea(arg0), var_r4, 0);
}

VERIFY(0x0224E438, func_0224E438);
