#include "paintsplash.h"
#include "Class_0264E980.h"

static void func_0264E980(Class_0264E980* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0264E980, void, arg0, arg1);
    gabi::call<void>(0x02653780, (s32)arg0->field_0x0.get(), arg1);
}

VERIFY(0x0264E980, func_0264E980);
