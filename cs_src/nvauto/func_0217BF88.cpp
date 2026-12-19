#include "paintsplash.h"
#include "Class_0217BF88.h"

static void func_0217BF88(Class_0217BF88* arg0)
{
    PAINTSPLASH_FUNC(0x0217BF88, void, arg0);
    u32 temp_r0;

    if ((s32)arg0->field_0x1.get() != 0) {
        temp_r0 = arg0->field_0x4E4.get();
        if (temp_r0 != 1) {
            if (temp_r0 != 2) {
                gabi::call<s32>(0x0217AE1C, gabi::ea(arg0));
                return;
            }
            gabi::call<s32>(0x0217BB04, gabi::ea(arg0));
            gabi::call<s32>(0x0217AE1C, gabi::ea(arg0));
        } else {
            gabi::call<s32>(0x0217BB4C, gabi::ea(arg0));
            gabi::call<s32>(0x0217AE1C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x0217BF88, func_0217BF88);
