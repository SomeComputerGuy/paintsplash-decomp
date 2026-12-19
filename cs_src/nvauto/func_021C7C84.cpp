#include "paintsplash.h"
#include "Class_021C7C84.h"

static void func_021C7C84(Class_021C7C84* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C7C84, void, arg0, arg1);
    gabi::call<void>(0x021C8B9C, (s32)arg0->field_0x98.get(), arg1);
}

VERIFY(0x021C7C84, func_021C7C84);
