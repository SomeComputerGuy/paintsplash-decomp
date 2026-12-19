#include "paintsplash.h"
#include "Class_023809E0.h"

static void func_023878B4(Class_023809E0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023878B4, void, arg0, arg1);
    arg0->field_0x99 = (s8)((s8)arg1);
}

VERIFY(0x023878B4, func_023878B4);
