#include "paintsplash.h"
#include "Class_021F2754.h"

static void func_021F2754(Class_021F2754* arg0)
{
    PAINTSPLASH_FUNC(0x021F2754, void, arg0);
    gabi::call<void>(0x021F26E4, (s32)arg0->field_0x0.get());
}

VERIFY(0x021F2754, func_021F2754);
