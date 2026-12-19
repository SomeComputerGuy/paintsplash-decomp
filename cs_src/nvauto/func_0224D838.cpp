#include "paintsplash.h"
#include "Class_0224D838.h"

static void func_0224D838(Class_0224D838* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0224D838, void, arg0, arg1, arg2);
    gabi::call<void>(0x02260FBC, (s32)arg0->field_0x4.get(), arg1, arg2);
}

VERIFY(0x0224D838, func_0224D838);
