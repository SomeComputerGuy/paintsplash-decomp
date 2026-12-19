#include "paintsplash.h"
#include "g_globals.h"

static void func_0249FAE0(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0249FAE0, void, arg0, arg1, farg0);
    u32 temp_r3;
    s32 callRet0;

    gabi::call<void>(0x02414A40, arg0);
    temp_r3 = (u32)gabi::call<s32>(0x02135090, (s32)gabi::cpu->r[3]);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0xD4), temp_r3, arg1, farg0);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x0249FAE0, func_0249FAE0);
