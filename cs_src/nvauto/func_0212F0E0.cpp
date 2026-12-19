#include "paintsplash.h"
#include "Class_0212DE04.h"

static void func_0212F0E0(Class_0212DE04* arg0)
{
    PAINTSPLASH_FUNC(0x0212F0E0, void, arg0);
    gabi::call<void>(0x021BAB38, (s32)arg0->field_0x84.get());
}

VERIFY(0x0212F0E0, func_0212F0E0);
