#include "paintsplash.h"
#include "Class_027007AC.h"

static void func_027007AC(Class_027007AC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x027007AC, void, arg0, arg1);
    arg0->field_0x1AC = (s8)((s8)arg1);
}

VERIFY(0x027007AC, func_027007AC);
