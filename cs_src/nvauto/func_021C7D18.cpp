#include "paintsplash.h"
#include "Class_021C7D18.h"

static void func_021C7D18(Class_021C7D18* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021C7D18, void, arg0, arg1, arg2);
    gabi::call<void>(0x021C8CC0, (s32)arg0->field_0x98.get(), arg1, arg2);
}

VERIFY(0x021C7D18, func_021C7D18);
