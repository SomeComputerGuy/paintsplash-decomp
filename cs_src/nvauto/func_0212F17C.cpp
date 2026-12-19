#include "paintsplash.h"
#include "Class_0212DE04.h"

static void func_0212F17C(Class_0212DE04* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0212F17C, void, arg0, arg1, arg2);
    gabi::call<void>(0x0212D880, (s32)arg0->field_0x9C.get(), arg1, arg2);
}

VERIFY(0x0212F17C, func_0212F17C);
