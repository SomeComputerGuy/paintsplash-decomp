#include "paintsplash.h"
#include "Class_0212DE04.h"

static void func_0212F09C(Class_0212DE04* arg0)
{
    PAINTSPLASH_FUNC(0x0212F09C, void, arg0);
    gabi::call<void>(0x021BA884, (s32)arg0->field_0x84.get());
}

VERIFY(0x0212F09C, func_0212F09C);
