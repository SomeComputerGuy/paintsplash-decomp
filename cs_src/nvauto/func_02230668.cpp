#include "paintsplash.h"
#include "Class_02230668.h"

static void func_02230668(Class_02230668* arg0)
{
    PAINTSPLASH_FUNC(0x02230668, void, arg0);
    gabi::call<void>(0xC0004568, (s32)arg0->field_0x4.get());
}

VERIFY(0x02230668, func_02230668);
