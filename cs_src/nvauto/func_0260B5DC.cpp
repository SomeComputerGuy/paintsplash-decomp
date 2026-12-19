#include "paintsplash.h"
#include "Class_0260C7E4.h"

static void func_0260B5DC(Class_0260C7E4* arg0)
{
    PAINTSPLASH_FUNC(0x0260B5DC, void, arg0);
    gabi::call<void>(0x02630134, (s32)arg0->field_0x48.get());
}

VERIFY(0x0260B5DC, func_0260B5DC);
