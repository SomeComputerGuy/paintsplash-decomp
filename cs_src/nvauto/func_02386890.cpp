#include "paintsplash.h"
#include "Class_1003C47C.h"

static void func_02386890(Class_1003C47C* arg0)
{
    PAINTSPLASH_FUNC(0x02386890, void, arg0);
    gabi::call<void>(0x0241406C, (s32)arg0->field_0x10.get());
}

VERIFY(0x02386890, func_02386890);
