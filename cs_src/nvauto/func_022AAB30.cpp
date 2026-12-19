#include "paintsplash.h"
#include "Class_022AAB30.h"

static void func_022AAB30(Class_022AAB30* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AAB30, void, arg0, arg1);
    arg0->field_0x52 = (s8)((s8)arg1);
}

VERIFY(0x022AAB30, func_022AAB30);
