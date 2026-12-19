#include "paintsplash.h"
#include "Class_027218C0.h"

static s32 func_02721078(Class_027218C0* arg0)
{
    PAINTSPLASH_FUNC(0x02721078, s32, arg0);
    s32 temp_r4;

    gabi::call<s32>(0x02720CD0, gabi::ea(arg0));
    gabi::call<s32>(0x02720D30, gabi::ea(arg0), gabi::ea(arg0) + 0x74);
    temp_r4 = (s32)arg0->field_0x58.get();
    if (temp_r4 != 0 && (s32)arg0->field_0x78.get() == 0 && (s32)arg0->field_0x7C.get() == 0) {
        gabi::call<s32>(0x02720F24, gabi::ea(arg0), temp_r4, gabi::ea(arg0) + 0x78, gabi::ea(arg0) + 0x7C);
    }
    return 0;
}

VERIFY(0x02721078, func_02721078);
