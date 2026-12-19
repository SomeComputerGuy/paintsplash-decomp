#include "paintsplash.h"
#include "Class_02644A24.h"
#include "g_globals.h"

static s32 func_02648584(Class_02644A24* arg0)
{
    PAINTSPLASH_FUNC(0x02648584, s32, arg0);
    s32 temp_r27;
    s32 temp_r31;
    s32 callRet0;
    u32 callRet1;
    u32 callRet2;
    s32 callRet3;
    u32 callRet4;

    callRet0 = gabi::call<s32>(0x026483DC, gabi::ea(arg0));
    if (callRet0 != 0) {
        temp_r27 = (s32)g_100B615C.get();
        callRet1 = gabi::call<u32>(0x0222167C, (s32)g_100B5F58.get(), temp_r27);
        gabi::call<void>(0x022216C4, (s32)g_100B5F58.get(), temp_r27, (s32)(callRet1 + 1));
        callRet2 = gabi::call<u32>(0x0222167C, (s32)g_100B5F58.get(), (s32)g_100B615C.get());
        if (callRet2 <= 2) {
            gabi::call<void>(0x022216C4, (s32)g_100B5F58.get(), (s32)g_100B6160.get(), 0);
            gabi::store<s32>(0x100B6158u, 0);
            return 1;
        }
    }
    if ((s32)arg0->field_0x18.get() == 0) {
        gabi::call<void>(0x02642318, 0);
        callRet3 = gabi::call<s32>(0x026423BC, (s32)gabi::cpu->r[3]);
        if (callRet3 > 0) {
            temp_r31 = (s32)g_100B6160.get();
            callRet4 = gabi::call<u32>(0x0222167C, (s32)g_100B5F58.get(), temp_r31);
            gabi::call<void>(0x022216C4, (s32)g_100B5F58.get(), temp_r31, (s32)(callRet4 + 1));
        }
    }
    gabi::call<void>(0x022216C4, (s32)g_100B5F58.get(), (s32)g_100B615C.get(), 0);
    return 0;
}

VERIFY(0x02648584, func_02648584);
