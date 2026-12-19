#include "paintsplash.h"
#include "Class_023C5074.h"

static void func_023C5074(Class_023C5074* arg0)
{
    PAINTSPLASH_FUNC(0x023C5074, void, arg0);
    gabi::call<void>(0x0241406C, (s32)arg0->field_0x10.get());
}

VERIFY(0x023C5074, func_023C5074);
