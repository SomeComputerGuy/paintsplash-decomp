#include "paintsplash.h"

static void func_026549B8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026549B8, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0, 0x10094994);
        gabi::call<s32>(0x026544E4, arg0, -1);
        gabi::call<s32>(0x02661A24, gabi::load<s32>(arg0 + 4), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x026549B8, func_026549B8);
