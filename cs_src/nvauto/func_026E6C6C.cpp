#include "paintsplash.h"
#include "Class_026E7F80.h"

static s32 func_026E6C6C(Class_026E7F80* arg0)
{
    PAINTSPLASH_FUNC(0x026E6C6C, s32, arg0);
    s32 temp_r3;

    temp_r3 = (s32)arg0->field_0x0.get();
    if (temp_r3 == 0 || gabi::call<s32>(0x026D0370, temp_r3) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x026E6C6C, func_026E6C6C);
