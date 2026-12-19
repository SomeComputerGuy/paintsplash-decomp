#include "paintsplash.h"
#include "Class_02260984.h"

static void func_02260984(Class_02260984* arg0)
{
    PAINTSPLASH_FUNC(0x02260984, void, arg0);
    gabi::call<void>(0x02254934, (s32)arg0->field_0x55C.get());
}

VERIFY(0x02260984, func_02260984);
