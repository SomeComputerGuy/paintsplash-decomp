#include "paintsplash.h"
#include "Class_100217F8.h"

static void func_021C7C94(Class_100217F8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C7C94, void, arg0, arg1);
    gabi::call<void>(0x021C8C24, (s32)arg0->field_0x98.get(), arg1);
}

VERIFY(0x021C7C94, func_021C7C94);
