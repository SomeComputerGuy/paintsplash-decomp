#include "paintsplash.h"
#include "Class_02265F6C.h"
#include "g_globals.h"

static void func_02265ED0(Class_02265F6C* arg0)
{
    PAINTSPLASH_FUNC(0x02265ED0, void, arg0);
    u32 temp_r3;
    f32 callRet0;

    if ((s32)arg0->field_0x8A0.get() == 0) {
        callRet0 = gabi::call<f32>(0x022633DC, gabi::ea(arg0));
        temp_r3 = (u32)gabi::call<s32>(0x02265B60, gabi::ea(arg0), gabi::fmuls_ppc(callRet0, g_1002A630.get()));
        gabi::store<s32>(temp_r3 + 0x44, 0); gabi::store<s32>(temp_r3 + 0x40, 0x18000021);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x138) + 0x1C), temp_r3, 0x1002A74C);
    }
}

VERIFY(0x02265ED0, func_02265ED0);
