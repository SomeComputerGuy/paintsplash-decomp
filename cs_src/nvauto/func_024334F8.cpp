#include "paintsplash.h"
#include "Class_024334F8.h"

static void func_024334F8(Class_024334F8* arg0)
{
    PAINTSPLASH_FUNC(0x024334F8, void, arg0);
    gabi::call<void>(0x02437258, (s32)arg0->field_0x28.get());
}

VERIFY(0x024334F8, func_024334F8);
