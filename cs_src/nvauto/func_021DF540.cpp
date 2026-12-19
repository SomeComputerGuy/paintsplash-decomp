#include "paintsplash.h"
#include "Class_021D1D20.h"

static void func_021DF540(Class_021D1D20* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021DF540, void, arg0, arg1);
    arg0->field_0x44DE = (s8)((s8)arg1);
}

VERIFY(0x021DF540, func_021DF540);
