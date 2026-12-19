#include "paintsplash.h"
#include "Class_025E3DB8.h"

static void func_025E3DB8(Class_025E3DB8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025E3DB8, void, arg0, arg1);
    arg0->field_0x9C = (s32)(arg1);
}

VERIFY(0x025E3DB8, func_025E3DB8);
