#include "paintsplash.h"
#include "Class_023225A4.h"

static void func_023225A4(Class_023225A4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023225A4, void, arg0, arg1);
    arg0->field_0xB5F = (s8)((s8)arg1);
}

VERIFY(0x023225A4, func_023225A4);
