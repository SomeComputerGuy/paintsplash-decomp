#include "paintsplash.h"
#include "Class_02234EB8.h"

static void func_022355C0(Class_02234EB8* arg0)
{
    PAINTSPLASH_FUNC(0x022355C0, void, arg0);
    gabi::call<void>(0x0233A9A8, (s32)arg0->field_0x0.get());
}

VERIFY(0x022355C0, func_022355C0);
