#include "paintsplash.h"
#include "Class_026A498C.h"

static void func_026A498C(Class_026A498C* arg0)
{
    PAINTSPLASH_FUNC(0x026A498C, void, arg0);
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = (s32)arg0->field_0x14.get();
    var_r4 = 0;
    if (temp_r0 != 0) {
        var_r4 = gabi::ea(arg0) + 0x14 + temp_r0;
    }
    gabi::call<s32>(0x0269A234, gabi::call<s32>(0x026997E4, gabi::ea(arg0), var_r4, (s32)arg0->field_0x4.get(), 1), 0);
}

VERIFY(0x026A498C, func_026A498C);
