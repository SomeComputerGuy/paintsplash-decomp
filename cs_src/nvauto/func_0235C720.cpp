#include "paintsplash.h"
#include "Class_0235C720.h"

static void func_0235C720(Class_0235C720* arg0)
{
    PAINTSPLASH_FUNC(0x0235C720, void, arg0);
    gabi::call<void>(0x0235C6E4, gabi::ea(arg0), arg0->field_0x0.get());
}

VERIFY(0x0235C720, func_0235C720);
