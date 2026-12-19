#include "paintsplash.h"
#include "Class_024BA7E8.h"
#include "g_globals.h"

static void func_024BA7E8(Class_024BA7E8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024BA7E8, void, arg0, arg1);
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    if (((s32)arg0->field_0x0.get() | (s32)arg0->field_0x4.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0)) != 0) {
        callRet0 = gabi::call<s32>(0x02414A40, gabi::ea(arg0));
        temp_r3 = (u32)gabi::call<s32>(0x02134D2C, callRet0);
        gabi::store<f32>(temp_r3 + 0x50, gabi::load<f32>(arg1 + 8));
        gabi::store<f32>(temp_r3 + 0x4C, gabi::load<f32>(arg1 + 4));
        gabi::store<f32>(temp_r3 + 0x12C, g_1005A0B4.get());
        gabi::store<f32>(temp_r3 + 0x48, gabi::load<f32>(arg1));
        callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<s32>(callRet1 + 0x14, 1);
    }
}

VERIFY(0x024BA7E8, func_024BA7E8);
