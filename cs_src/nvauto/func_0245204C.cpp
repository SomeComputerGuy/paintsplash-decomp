#include "paintsplash.h"
#include "Class_0245204C.h"

static void func_0245204C(Class_0245204C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0245204C, void, arg0, arg1);
    arg0->field_0x0 = (s32)(arg1);
}

VERIFY(0x0245204C, func_0245204C);
