#include "paintsplash.h"
#include "Class_022AED40.h"

static void func_022AED40(Class_022AED40* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AED40, void, arg0, arg1);
    gabi::call<void>(0x02286F80, (s32)arg0->field_0x6C.get(), arg1);
}

VERIFY(0x022AED40, func_022AED40);
