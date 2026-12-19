#include "paintsplash.h"
#include "Class_024343A4.h"

static void func_024343A4(Class_024343A4* arg0)
{
    PAINTSPLASH_FUNC(0x024343A4, void, arg0);
    gabi::call<void>(0xC00045B8, (s32)arg0->field_0x4.get());
}

VERIFY(0x024343A4, func_024343A4);
