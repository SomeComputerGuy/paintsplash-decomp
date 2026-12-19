#include "paintsplash.h"
#include "Class_02268388.h"

static void func_02268388(Class_02268388* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02268388, void, arg0, farg0);
    gabi::call<void>(0x0224B6E8, (s32)arg0->field_0x94C.get(), farg0);
}

VERIFY(0x02268388, func_02268388);
