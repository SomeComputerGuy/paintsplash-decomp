#include "paintsplash.h"
#include "Class_022A6E04.h"

static void func_022AD564(Class_022A6E04* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AD564, void, arg0, arg1);
    gabi::call<void>(0x022AAB30, (s32)arg0->field_0x40.get(), arg1);
}

VERIFY(0x022AD564, func_022AD564);
