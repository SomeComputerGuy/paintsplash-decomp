#include "paintsplash.h"
#include "Class_022ED054.h"

static void func_022ED038(Class_022ED054* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022ED038, void, arg0, arg1);
    arg0->field_0x9D = (s8)((s8)arg1);
}

VERIFY(0x022ED038, func_022ED038);
