#include "paintsplash.h"
#include "Class_10088290.h"

static void func_025CE6F4(Class_10088290* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025CE6F4, void, arg0, arg1);
    if (gabi::call<s32>(0x025D8B7C, gabi::ea(arg0)) == 0) {
        if ((s32)arg0->mFlag0x72.get() != 0) {
            if (arg0->field_0x5C.get() == (u32)arg1) {
                gabi::call<s32>(0x025CC81C, gabi::ea(arg0));
                gabi::call<s32>(0x025D9DD4, gabi::ea(arg0));
            }
        } else {
            gabi::call<s32>(0x025DA6A8, gabi::ea(arg0), arg1);
        }
    }
}

VERIFY(0x025CE6F4, func_025CE6F4);
