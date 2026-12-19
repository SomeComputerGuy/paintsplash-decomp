#include "paintsplash.h"
#include "Class_02268390.h"

static void func_02268390(Class_02268390* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02268390, void, arg0, farg0);
    gabi::call<void>(0x0224B710, (s32)arg0->field_0x94C.get(), farg0);
}

VERIFY(0x02268390, func_02268390);
