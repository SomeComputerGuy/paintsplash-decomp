#include "paintsplash.h"
#include "Class_026EDAD0.h"

static s32 func_026EDAD0(Class_026EDAD0* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026EDAD0, s32, arg0, arg1, arg2);
    s32 temp_r3;

    if (arg1 == 0 || arg2 == 0) {
        arg0->field_0x0 = 0;
        return 0;
    }
    temp_r3 = gabi::call<s32>(0xC0004538, arg1, arg2, 0);
    gabi::store<s32>(gabi::ea(arg0), temp_r3);
    return temp_r3 != 0;
}

VERIFY(0x026EDAD0, func_026EDAD0);
