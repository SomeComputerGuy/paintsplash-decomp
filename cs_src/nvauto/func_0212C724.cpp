#include "paintsplash.h"
#include "Class_0212C724.h"

static void func_0212C724(Class_0212C724* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0212C724, void, arg0, arg1);
    arg0->field_0xD08 = (s8)((s8)arg1);
}

VERIFY(0x0212C724, func_0212C724);
