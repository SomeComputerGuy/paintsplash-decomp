#include "paintsplash.h"
#include "Class_0231E340.h"

static void func_0231E340(Class_0231E340* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0231E340, void, arg0, arg1, arg2);
    s32 temp_r31;

    if ((s32)arg0->field_0xC84.get() == 0 || arg2 != 0) {
        temp_r31 = gabi::call<s32>(0x02263CD8, arg1);
        if (gabi::call<s32>(0x0231DC18, gabi::ea(arg0), gabi::call<s32>(0x0225BB58, arg1), temp_r31) != 0) {
            gabi::store<s32>(gabi::ea(arg0) + 0xC84, arg1);
            gabi::store<s32>(gabi::ea(arg0) + 0xC88, arg1);
            gabi::call<s32>(0x0226DD10, gabi::ea(arg0) + 0xAC0, arg1);
        }
    }
}

VERIFY(0x0231E340, func_0231E340);
