#include "paintsplash.h"
#include "Class_10040984.h"

static void func_023C507C(Class_10040984* arg0)
{
    PAINTSPLASH_FUNC(0x023C507C, void, arg0);
    gabi::call<void>(0x024140A0, (s32)arg0->field_0x10.get());
}

VERIFY(0x023C507C, func_023C507C);
