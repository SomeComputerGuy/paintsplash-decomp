#include "paintsplash.h"
#include "Class_027007B4.h"

static void func_027007B4(Class_027007B4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x027007B4, void, arg0, arg1);
    arg0->field_0x190 = (s8)((s8)arg1);
}

VERIFY(0x027007B4, func_027007B4);
