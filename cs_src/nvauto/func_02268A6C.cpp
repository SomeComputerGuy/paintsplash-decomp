#include "paintsplash.h"
#include "Class_02268A6C.h"

static void func_02268A6C(Class_02268A6C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02268A6C, void, arg0, arg1);
    arg0->field_0x954 = (s32)(arg1);
}

VERIFY(0x02268A6C, func_02268A6C);
