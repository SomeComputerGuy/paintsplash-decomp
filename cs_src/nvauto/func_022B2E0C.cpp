#include "paintsplash.h"
#include "Class_022B2E0C.h"

static void func_022B2E0C(Class_022B2E0C* arg0)
{
    PAINTSPLASH_FUNC(0x022B2E0C, void, arg0);
    gabi::call<void>(0x022BFBFC, (s32)arg0->field_0x188.get());
}

VERIFY(0x022B2E0C, func_022B2E0C);
