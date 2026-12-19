#include "paintsplash.h"
#include "Class_023225CC.h"

static void func_023225CC(Class_023225CC* arg0)
{
    PAINTSPLASH_FUNC(0x023225CC, void, arg0);
    arg0->field_0xB44 = (s32)(gabi::call<s32>(0x02337C84, gabi::ea(arg0) + 0xD18));
}

VERIFY(0x023225CC, func_023225CC);
