#include "paintsplash.h"
#include "Class_022B6584.h"

static void func_022B6584(Class_022B6584* arg0)
{
    PAINTSPLASH_FUNC(0x022B6584, void, arg0);
    gabi::call<void>(0x022C04F4, (s32)arg0->field_0x1A0.get());
}

VERIFY(0x022B6584, func_022B6584);
