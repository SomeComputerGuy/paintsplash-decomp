#include "paintsplash.h"
#include "Class_0230C280.h"

static void func_0230C350(Class_0230C280* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0230C350, void, arg0, arg1);
    arg0->field_0x50 = (s32)(arg1);
}

VERIFY(0x0230C350, func_0230C350);
