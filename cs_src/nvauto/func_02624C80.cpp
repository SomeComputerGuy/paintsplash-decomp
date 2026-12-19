#include "paintsplash.h"
#include "Class_02624C80.h"

static void func_02624C80(Class_02624C80* arg0)
{
    PAINTSPLASH_FUNC(0x02624C80, void, arg0);
    gabi::call<void>(0x0233A9A8, (s32)arg0->field_0x4.get());
}

VERIFY(0x02624C80, func_02624C80);
