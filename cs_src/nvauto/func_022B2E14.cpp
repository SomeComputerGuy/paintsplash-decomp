#include "paintsplash.h"
#include "Class_022B57BC.h"

static void func_022B2E14(Class_022B57BC* arg0)
{
    PAINTSPLASH_FUNC(0x022B2E14, void, arg0);
    gabi::call<void>(0x022BFC60, (s32)arg0->field_0x188.get());
}

VERIFY(0x022B2E14, func_022B2E14);
