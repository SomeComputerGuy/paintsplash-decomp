#include "paintsplash.h"
#include "Class_0212DE04.h"

static void func_0212F0C8(Class_0212DE04* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0212F0C8, void, arg0, arg1);
    gabi::call<void>(0x021BA874, (s32)arg0->field_0x84.get(), arg1);
}

VERIFY(0x0212F0C8, func_0212F0C8);
