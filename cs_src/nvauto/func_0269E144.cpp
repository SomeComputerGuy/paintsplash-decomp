#include "paintsplash.h"
#include "Class_0269E144.h"

static void func_0269E144(Class_0269E144* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0269E144, void, arg0, arg1);
    gabi::call<void>(0x02699894, (s32)arg0->field_0x18.get(), arg1);
}

VERIFY(0x0269E144, func_0269E144);
