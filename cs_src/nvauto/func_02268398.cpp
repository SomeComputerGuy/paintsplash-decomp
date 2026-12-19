#include "paintsplash.h"
#include "Class_02268398.h"

static void func_02268398(Class_02268398* arg0)
{
    PAINTSPLASH_FUNC(0x02268398, void, arg0);
    gabi::call<void>(0x0224B7D8, (s32)arg0->field_0x94C.get());
}

VERIFY(0x02268398, func_02268398);
