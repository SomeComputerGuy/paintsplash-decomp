#include "paintsplash.h"
#include "Class_1004090C.h"

static void func_023C5050(Class_1004090C* arg0)
{
    PAINTSPLASH_FUNC(0x023C5050, void, arg0);
    gabi::call<void>(0x0241406C, (s32)arg0->field_0x10.get());
}

VERIFY(0x023C5050, func_023C5050);
