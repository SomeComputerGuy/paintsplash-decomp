#include "paintsplash.h"
#include "Class_1003AA38.h"

static void func_0236F8D4(Class_1003AA38* arg0)
{
    PAINTSPLASH_FUNC(0x0236F8D4, void, arg0);
    gabi::call<void>(0x0241406C, (s32)arg0->field_0x10.get());
}

VERIFY(0x0236F8D4, func_0236F8D4);
