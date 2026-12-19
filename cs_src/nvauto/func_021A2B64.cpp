#include "paintsplash.h"
#include "Class_021A2B64.h"

static void func_021A2B64(Class_021A2B64* arg0)
{
    PAINTSPLASH_FUNC(0x021A2B64, void, arg0);
    gabi::call<void>(0x02387A3C, (s32)arg0->field_0xAC.get());
}

VERIFY(0x021A2B64, func_021A2B64);
