#include "paintsplash.h"
#include "Class_026549B8.h"

static void func_026549B8(Class_026549B8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026549B8, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x0 = 0x10094994;
        gabi::call<s32>(0x026544E4, gabi::ea(arg0), -1);
        gabi::call<s32>(0x02661A24, (s32)arg0->field_0x4.get(), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x026549B8, func_026549B8);
