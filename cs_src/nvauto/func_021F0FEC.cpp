#include "paintsplash.h"
#include "Class_021F0FEC.h"

static void func_021F0FEC(Class_021F0FEC* arg0)
{
    PAINTSPLASH_FUNC(0x021F0FEC, void, arg0);
    gabi::call<void>(0x021F0E24, (s32)arg0->field_0x0.get());
}

VERIFY(0x021F0FEC, func_021F0FEC);
