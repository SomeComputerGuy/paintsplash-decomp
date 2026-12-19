#include "paintsplash.h"
#include "Class_02607138.h"

static void func_02607138(Class_02607138* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02607138, void, arg0, arg1);
    arg0->field_0xC = (s32)(arg1);
    gabi::call<void>(0x02606D6C, gabi::ea(arg0));
}

VERIFY(0x02607138, func_02607138);
