#include "paintsplash.h"
#include "Class_0211F848.h"

static void func_0211F848(Class_0211F848* arg0)
{
    PAINTSPLASH_FUNC(0x0211F848, void, arg0);
    gabi::call<void>(0x02121F64, (s32)arg0->field_0x18.get());
}

VERIFY(0x0211F848, func_0211F848);
