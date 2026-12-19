#include "paintsplash.h"
#include "Class_025BA46C.h"

static void func_025BA46C(Class_025BA46C* arg0)
{
    PAINTSPLASH_FUNC(0x025BA46C, void, arg0);
    gabi::call<void>(0x025BA190, gabi::ea(arg0), (s32)arg0->field_0xC.get());
}

VERIFY(0x025BA46C, func_025BA46C);
