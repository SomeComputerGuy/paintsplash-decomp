#include "paintsplash.h"
#include "Class_0260C7E4.h"

static void func_0260B800(Class_0260C7E4* arg0)
{
    PAINTSPLASH_FUNC(0x0260B800, void, arg0);
    gabi::call<void>(0x02631A74, (s32)arg0->field_0x48.get());
}

VERIFY(0x0260B800, func_0260B800);
