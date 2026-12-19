#include "paintsplash.h"
#include "Class_025F4928.h"

static void func_025F17F8(Class_025F4928* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025F17F8, void, arg0, arg1);
    s32 temp_r0;

    temp_r0 = (s32)arg0->mMode0x3C.get();
    if (temp_r0 != 4 && temp_r0 != 3) {
        arg0->field_0xD4 = (s8)((s8)1);
        if (arg1 >= 0) {
            arg0->field_0xD8 = (s32)(gabi::load<s32>(gabi::call<s32>(0x022035BC, gabi::load<s32>(gabi::call<s32>(0x021976CC, gabi::ea(arg0) + 0xA8, arg1))) + 0x2C));
        }
    }
}

VERIFY(0x025F17F8, func_025F17F8);
