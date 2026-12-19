#include "paintsplash.h"
#include "Class_022B1ED8.h"

static void func_022B1ED8(Class_022B1ED8* arg0)
{
    PAINTSPLASH_FUNC(0x022B1ED8, void, arg0);
    gabi::call<void>(0x022BBB54, (s32)arg0->field_0xB0.get());
}

VERIFY(0x022B1ED8, func_022B1ED8);
