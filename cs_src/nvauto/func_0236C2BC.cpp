#include "paintsplash.h"
#include "Class_1003A610.h"

static void func_0236C2BC(Class_1003A610* arg0)
{
    PAINTSPLASH_FUNC(0x0236C2BC, void, arg0);
    gabi::call<void>(0x0241406C, (s32)arg0->field_0x10.get());
}

VERIFY(0x0236C2BC, func_0236C2BC);
