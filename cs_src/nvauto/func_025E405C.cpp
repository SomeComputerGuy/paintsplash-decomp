#include "paintsplash.h"
#include "Class_025E405C.h"

static void func_025E405C(Class_025E405C* arg0)
{
    PAINTSPLASH_FUNC(0x025E405C, void, arg0);
    gabi::call<void>(0x0233A9A8, (s32)arg0->field_0x0.get());
}

VERIFY(0x025E405C, func_025E405C);
