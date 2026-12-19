#include "paintsplash.h"
#include "Class_10040924.h"

static void func_023C5058(Class_10040924* arg0)
{
    PAINTSPLASH_FUNC(0x023C5058, void, arg0);
    gabi::call<void>(0x024140A0, (s32)arg0->field_0x10.get());
}

VERIFY(0x023C5058, func_023C5058);
