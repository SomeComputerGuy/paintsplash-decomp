#include "paintsplash.h"
#include "Class_100217F8.h"

static void func_021C75A8(Class_100217F8* arg0)
{
    PAINTSPLASH_FUNC(0x021C75A8, void, arg0);
    gabi::call<void>(0x021C888C, (s32)arg0->field_0x98.get());
}

VERIFY(0x021C75A8, func_021C75A8);
