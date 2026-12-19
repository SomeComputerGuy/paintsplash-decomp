#include "paintsplash.h"
#include "Class_023EB770.h"

static void func_023EB770(Class_023EB770* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023EB770, void, arg0, arg1);
    arg0->field_0x24 = (s32)(arg1);
}

VERIFY(0x023EB770, func_023EB770);
