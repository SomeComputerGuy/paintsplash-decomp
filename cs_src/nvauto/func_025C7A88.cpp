#include "paintsplash.h"
#include "Class_025C7A88.h"

static void func_025C7A88(Class_025C7A88* arg0)
{
    PAINTSPLASH_FUNC(0x025C7A88, void, arg0);
    gabi::call<void>(0x025A169C, (s32)arg0->field_0x258.get());
}

VERIFY(0x025C7A88, func_025C7A88);
