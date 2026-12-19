#include "paintsplash.h"
#include "Class_0271B818.h"

static void func_0271B818(Class_0271B818* arg0)
{
    PAINTSPLASH_FUNC(0x0271B818, void, arg0);
    gabi::store<s32>(gabi::ea(arg0) + 0x34, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x30, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x38, 0);
    gabi::call<s32>(0x0274DF3C, gabi::ea(arg0) + 0x3C, 8);
    arg0->field_0x5C = 0;
}

VERIFY(0x0271B818, func_0271B818);
