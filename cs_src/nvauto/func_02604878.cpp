#include "paintsplash.h"
#include "Class_1008DEE8.h"

static void func_02604878(Class_1008DEE8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02604878, void, arg0, arg1);
    arg0->field_0xC = (s32)(arg1);
    gabi::call<void>(0x026044B8, gabi::ea(arg0));
}

VERIFY(0x02604878, func_02604878);
