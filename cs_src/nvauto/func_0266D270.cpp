#include "paintsplash.h"
#include "Class_1009559C.h"

static void func_0266D270(Class_1009559C* arg0)
{
    PAINTSPLASH_FUNC(0x0266D270, void, arg0);
    gabi::call<void>(0x0266CFA0, gabi::ea(arg0), (s32)arg0->field_0x34.get());
}

VERIFY(0x0266D270, func_0266D270);
