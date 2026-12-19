#include "paintsplash.h"
#include "Class_021452CC.h"

static void func_021452CC(Class_021452CC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021452CC, void, arg0, arg1);
    arg0->field_0x1264 = (s32)(arg1);
}

VERIFY(0x021452CC, func_021452CC);
