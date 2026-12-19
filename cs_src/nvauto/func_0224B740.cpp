#include "paintsplash.h"
#include "Class_0224B6B0.h"

static void func_0224B740(Class_0224B6B0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0224B740, void, arg0, arg1);
    arg0->field_0x10 = (s8)((s8)arg1);
}

VERIFY(0x0224B740, func_0224B740);
