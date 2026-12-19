#include "paintsplash.h"
#include "Class_1008E038.h"
#include "g_globals.h"

static void func_02606780(Class_1008E038* arg0)
{
    PAINTSPLASH_FUNC(0x02606780, void, arg0);
    f32 temp_f13;

    gabi::call<s32>(0x0262FC28, gabi::ea(arg0) + 0x10, gabi::load<s32>(g_100B5F78.get()), gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x1008D79C), 0x1008D7A8);
    gabi::call<s32>(0x0262FE84, gabi::ea(arg0) + 0x10);
    gabi::call<s32>(0x02631A74, gabi::ea(arg0) + 0x10);
    temp_f13 = gabi::call<f32>(0x02605BAC, gabi::ea(arg0)) + g_1008D798.get();
    gabi::store<s32>(gabi::ea(arg0) + 0x128, 0x3C);
    gabi::store<f32>(gabi::ea(arg0) + 0x120, temp_f13);
    gabi::store<f32>(gabi::ea(arg0) + 0x124, temp_f13 * g_1008D5B8.get());
}

VERIFY(0x02606780, func_02606780);
