#include "paintsplash.h"
#include "Class_026535A8.h"

static void func_026535A8(Class_026535A8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026535A8, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x0 = 0x100948C8;
        gabi::call<s32>(0x02652218, gabi::ea(arg0), -1);
        gabi::call<s32>(0x02653534, gabi::ea(arg0));
        arg0->field_0x14 = 0;
        gabi::call<s32>(0x0274616C, gabi::ea(arg0) + 0x25C, 0x21, 4, 0x02654160, 0);
        gabi::call<s32>(0x026797BC, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x026535A8, func_026535A8);
