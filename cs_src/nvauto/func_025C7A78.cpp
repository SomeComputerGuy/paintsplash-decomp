#include "paintsplash.h"
#include "Class_025C7A78.h"

static void func_025C7A78(Class_025C7A78* arg0)
{
    PAINTSPLASH_FUNC(0x025C7A78, void, arg0);
    gabi::call<void>(0x025A1600, (s32)arg0->field_0x258.get());
}

VERIFY(0x025C7A78, func_025C7A78);
