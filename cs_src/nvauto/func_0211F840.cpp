#include "paintsplash.h"
#include "Class_0211F840.h"

static void func_0211F840(Class_0211F840* arg0)
{
    PAINTSPLASH_FUNC(0x0211F840, void, arg0);
    gabi::call<void>(0x02121F4C, (s32)arg0->field_0x18.get());
}

VERIFY(0x0211F840, func_0211F840);
