#include "paintsplash.h"
#include "Class_0271C870.h"

static void func_0271C870(Class_0271C870* arg0)
{
    PAINTSPLASH_FUNC(0x0271C870, void, arg0);
    gabi::call<s32>(0x0271EE98, gabi::ea(arg0));
    gabi::store<s32>(gabi::ea(arg0) + 0x58, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x4C, 4);
    gabi::store<s32>(gabi::ea(arg0) + 0x50, 0x10);
    gabi::store<s32>(gabi::ea(arg0) + 0x5C, -1);
    gabi::store<s32>(gabi::ea(arg0) + 0x60, 0);
}

VERIFY(0x0271C870, func_0271C870);
