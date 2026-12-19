#include "paintsplash.h"
#include "Class_100A008C.h"

static s32 func_026A1B94(Class_100A008C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026A1B94, s32, arg0, arg1);
    s32 temp_r30;

    gabi::store<s32>(gabi::ea(arg0) + 0x50, (s32)((s32)arg0->field_0x50.get() & 0xFFFFFFDFu));
    temp_r30 = gabi::call<s32>(0x026A16F8, gabi::ea(arg0), arg1);
    gabi::call<s32>(0x026A19F8, gabi::ea(arg0), arg1);
    return temp_r30;
}

VERIFY(0x026A1B94, func_026A1B94);
