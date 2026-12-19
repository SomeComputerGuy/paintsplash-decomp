#include "paintsplash.h"
#include "Class_021E5DC4.h"

static void func_021E5DC4(Class_021E5DC4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021E5DC4, void, arg0, arg1);
    arg0->field_0x50 = (s32)(arg1);
}

VERIFY(0x021E5DC4, func_021E5DC4);
