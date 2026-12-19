#include "paintsplash.h"
#include "Class_022BF114.h"

static void func_022BF114(Class_022BF114* arg0)
{
    PAINTSPLASH_FUNC(0x022BF114, void, arg0);
    gabi::call<void>(0x022BA658, (s32)arg0->field_0x784C.get());
}

VERIFY(0x022BF114, func_022BF114);
