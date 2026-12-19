#include "paintsplash.h"
#include "Class_0231D9A8.h"

static void func_0231D9A8(Class_0231D9A8* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0231D9A8, void, arg0, arg1, arg2);
    if ((s32)arg0->field_0xAD0.get() != 0) {
        if (arg1 != 0) {
            gabi::call<s32>(0x0231B064, gabi::ea(arg0));
            gabi::call<s32>(0x02261C58, gabi::ea(arg0), arg1, arg2);
            return;
        }
        gabi::call<s32>(0x0231CA04, gabi::ea(arg0));
        goto block_4;
    }
block_4:
    gabi::call<s32>(0x02261C58, gabi::ea(arg0), arg1, arg2);
}

VERIFY(0x0231D9A8, func_0231D9A8);
