#include "paintsplash.h"
#include "Class_02710144.h"

static void func_02711188(Class_02710144* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02711188, void, arg0, arg1, arg2, arg3, arg4);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x0270DBC8, (s32)arg0->field_0x4.get(), arg1, arg2, arg3, arg4);
    if (temp_r3 >= 0 && (u32)temp_r3 == 0xF4240) {
        gabi::call<void>(0x027110C4, gabi::ea(arg0), arg1, arg2, arg3, arg4);
    }
}

VERIFY(0x02711188, func_02711188);
