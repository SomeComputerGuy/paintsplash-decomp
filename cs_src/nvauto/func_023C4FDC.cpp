#include "paintsplash.h"
#include "Class_023C4FDC.h"

static void func_023C4FDC(Class_023C4FDC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023C4FDC, void, arg0, arg1);
    arg0->field_0x39 = (s8)((s8)arg1);
}

VERIFY(0x023C4FDC, func_023C4FDC);
