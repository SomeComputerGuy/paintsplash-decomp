#include "paintsplash.h"
#include "Class_02115F8C.h"

static void func_02115F8C(Class_02115F8C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02115F8C, void, arg0, arg1);
    arg0->field_0x44 = (s32)(arg1);
}

VERIFY(0x02115F8C, func_02115F8C);
