#include "paintsplash.h"
#include "Class_026732D8.h"

static void func_026732D8(Class_026732D8* arg0)
{
    PAINTSPLASH_FUNC(0x026732D8, void, arg0);
    gabi::call<void>(0x0233A9A8, (s32)arg0->field_0x4.get());
}

VERIFY(0x026732D8, func_026732D8);
