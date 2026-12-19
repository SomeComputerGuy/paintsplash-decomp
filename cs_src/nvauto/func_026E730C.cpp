#include "paintsplash.h"
#include "Class_026E730C.h"

static s32 func_026E730C(Class_026E730C* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x026E730C, s32, arg0, arg1, arg2, arg3, arg4);
    if (arg3 & 8 && gabi::call<s32>(0x026E6F64, gabi::ea(arg0), gabi::call<s32>(0x026D0CAC, (s32)arg0->field_0x0.get(), arg1), (s32)gabi::cpu->r[5], (s32)gabi::cpu->r[7], 1) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x026E730C, func_026E730C);
