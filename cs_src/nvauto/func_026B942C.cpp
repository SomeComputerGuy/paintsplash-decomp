#include "paintsplash.h"
#include "Class_026B942C.h"

static s32 func_026B942C(Class_026B942C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026B942C, s32, arg0, arg1);
    s32 var_r3;

    var_r3 = arg1;
    if ((s32)arg0->field_0x0.get() != 0 && (s32)arg0->field_0x4.get() != 0) {
        gabi::call<void>(0xC0004F98, var_r3);
        var_r3 = gabi::call<s32>(0xC0004F70, 0x81, gabi::load<s32>(gabi::ea(arg0) + 8 + (arg0->field_0x54.get() << 5) + 4), (s32)arg0->field_0x50.get());
    }
    return var_r3;
}

VERIFY(0x026B942C, func_026B942C);
