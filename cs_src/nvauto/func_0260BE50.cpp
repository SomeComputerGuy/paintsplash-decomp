#include "paintsplash.h"
#include "Class_0260C7E4.h"

static void func_0260BE50(Class_0260C7E4* arg0)
{
    PAINTSPLASH_FUNC(0x0260BE50, void, arg0);
    gabi::call<void>(0x0263198C, (s32)arg0->field_0x48.get());
}

VERIFY(0x0260BE50, func_0260BE50);
