#include "paintsplash.h"
#include "Class_02658FE8.h"

static void func_02658FE8(Class_02658FE8* arg0)
{
    PAINTSPLASH_FUNC(0x02658FE8, void, arg0);
    gabi::call<void>(0x02660760, (s32)arg0->field_0x2C.get());
}

VERIFY(0x02658FE8, func_02658FE8);
