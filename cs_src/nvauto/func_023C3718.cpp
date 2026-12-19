#include "paintsplash.h"
#include "Class_023C348C.h"

static void func_023C3718(Class_023C348C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023C3718, void, arg0, arg1);
    gabi::call<void>(0x023C4E54, (s32)arg0->field_0x58.get(), arg1);
}

VERIFY(0x023C3718, func_023C3718);
