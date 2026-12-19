#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02553ADC {
    u8 sp8[0x10];
};

static void func_02553ADC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02553ADC, void, arg0, arg1);
    gabi::Local<Frame_02553ADC> frame;
    u32 temp_r31;
    u32 var_r4;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    callRet0 = gabi::call<s32>(0x0211E564, arg1);
    gabi::call<void>(0x022CB818, (s32)gabi::ea(frame.get()->sp8), (s32)g_100B5EF8.get(), callRet0);
    callRet1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    if (callRet1 == 0) {
        callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<s32>(callRet2 + 0x14, 1);
        gabi::call<void>(0x0211E278, arg0, 0x10077F84);
        return;
    }
    callRet3 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    temp_r31 = gabi::load<u32>(callRet3);
    callRet4 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet4 + 0x14, 1);
    if (temp_r31 != 0u) {
        var_r4 = 0u;
        if ((s32)gabi::load<u8>(temp_r31 + 0x100) != 0) {
            var_r4 = temp_r31 + 0x100;
        }
        gabi::call<void>(0x0211E278, arg0, (s32)var_r4);
        return;
    }
    gabi::call<void>(0x0211E278, arg0, 0x10077F84);
}

VERIFY(0x02553ADC, func_02553ADC);
