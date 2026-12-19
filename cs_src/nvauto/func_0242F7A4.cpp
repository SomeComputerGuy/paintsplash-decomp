#include "paintsplash.h"
#include "Class_0242F7A4.h"
#include "g_globals.h"

static void func_0242F7A4(Class_0242F7A4* arg0)
{
    PAINTSPLASH_FUNC(0x0242F7A4, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x0262E8A4, (s32)g_100B5F74.get(), 0x10046870, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x2C8, temp_r3);
    gabi::call<s32>(0x0262FC28, gabi::ea(arg0) + 0x2D0, temp_r3, gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x10046858), 0x10046830);
    gabi::call<s32>(0x026300E0, gabi::ea(arg0) + 0x2D0);
    gabi::call<s32>(0x0217FF00, gabi::ea(arg0) + 0x440);
    gabi::call<s32>(0x02181AD4, gabi::ea(arg0) + 0x440);
}

VERIFY(0x0242F7A4, func_0242F7A4);
