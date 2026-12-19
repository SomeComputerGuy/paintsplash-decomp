#include "paintsplash.h"
#include "Class_021C74B4.h"

static void func_0238E894(Class_021C74B4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0238E894, void, arg0, arg1);
    arg0->field_0xA4 = (s32)(arg1);
}

VERIFY(0x0238E894, func_0238E894);
