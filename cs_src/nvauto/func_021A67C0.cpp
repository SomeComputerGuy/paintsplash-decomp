#include "paintsplash.h"
#include "Class_021A67C0.h"

static void func_021A67C0(Class_021A67C0* arg0)
{
    PAINTSPLASH_FUNC(0x021A67C0, void, arg0);
    gabi::call<void>(0x0233A9A8, (s32)arg0->field_0x0.get());
}

VERIFY(0x021A67C0, func_021A67C0);
