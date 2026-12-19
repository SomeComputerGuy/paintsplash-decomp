#include "paintsplash.h"
#include "Class_02488B68.h"
#include "g_globals.h"

static void func_02488B68(Class_02488B68* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02488B68, void, arg0, arg1, arg2);
    u32 temp_r12;
    s32 callRet0;

    temp_r12 = g_100B5F40.get();
    gabi::store<f32>(gabi::ea(arg0), gabi::load<f32>(temp_r12 + 0x50));
    gabi::store<f32>(arg1, gabi::load<f32>(temp_r12 + 0x54));
    gabi::store<f32>(arg2, gabi::load<f32>(temp_r12 + 0x58));
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x02488B68, func_02488B68);
