#include "paintsplash.h"
#include "Class_02607180.h"

static void func_02607180(Class_02607180* arg0)
{
    PAINTSPLASH_FUNC(0x02607180, void, arg0);
    s32 var_r4;
    u32 temp_r12;

    var_r4 = 0x1008D908;
    if ((s32)arg0->field_0xC.get() == 4) {
        var_r4 = 0x1008D910;
    }
    gabi::call<s32>(0x02631F64, gabi::ea(arg0) + 0x10, var_r4, 0, 0, 0);
    if ((s32)arg0->field_0xC.get() == 0) {
        temp_r12 = gabi::load<u32>(gabi::load<u32>(gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x20) + 0x78));
        gabi::store<s32>(temp_r12 + 0x5C, (s32)(gabi::load<s32>(temp_r12 + 0x5C) & 0xFFFFFEFFu));
    }
    gabi::call<s32>(0x0263198C, gabi::ea(arg0) + 0x10);
}

VERIFY(0x02607180, func_02607180);
