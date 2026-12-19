#include "paintsplash.h"
#include "Class_0212DE04.h"

static void func_0212F0C0(Class_0212DE04* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0212F0C0, void, arg0, arg1, arg2);
    gabi::call<void>(0x021BA864, (s32)arg0->field_0x84.get(), arg1, arg2);
}

VERIFY(0x0212F0C0, func_0212F0C0);
