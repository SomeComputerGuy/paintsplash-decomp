#include "paintsplash.h"
#include "Class_025C7A70.h"

static void func_025C7A70(Class_025C7A70* arg0)
{
    PAINTSPLASH_FUNC(0x025C7A70, void, arg0);
    gabi::call<void>(0x025A1678, (s32)arg0->field_0x258.get());
}

VERIFY(0x025C7A70, func_025C7A70);
