#include "paintsplash.h"
#include "Class_02271100.h"

static void func_02271100(Class_02271100* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02271100, void, arg0, arg1);
    gabi::call<void>(0x021C780C, (s32)arg0->field_0xF0.get(), arg1);
}

VERIFY(0x02271100, func_02271100);
