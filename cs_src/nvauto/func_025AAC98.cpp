#include "paintsplash.h"
#include "Class_025AAC98.h"

static u8 func_025AAC98(Class_025AAC98* arg0)
{
    PAINTSPLASH_FUNC(0x025AAC98, u8, arg0);
    s32 temp_r31;
    s32 temp_r3;
    u8 var_r3;

    if ((s32)arg0->field_0xD0.get() != 0) {
        return (u8)gabi::call<s32>(0x025A2B84);
    }
    temp_r31 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x20);
    temp_r3 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x28);
    var_r3 = 1u;
    if ((temp_r31 | temp_r3) == 0) {
        var_r3 = (u8)temp_r3;
    }
    return var_r3;
}

VERIFY(0x025AAC98, func_025AAC98);
