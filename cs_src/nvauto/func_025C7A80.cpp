#include "paintsplash.h"
#include "Class_025C7A80.h"

static void func_025C7A80(Class_025C7A80* arg0)
{
    PAINTSPLASH_FUNC(0x025C7A80, void, arg0);
    gabi::call<void>(0x025A163C, (s32)arg0->field_0x258.get());
}

VERIFY(0x025C7A80, func_025C7A80);
