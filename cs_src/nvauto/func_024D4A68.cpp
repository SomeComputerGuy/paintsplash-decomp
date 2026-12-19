#include "paintsplash.h"
#include "g_globals.h"

struct Frame_024D4A68 {
    u8 sp8[0x4];
    u8 spC[0x10];
};

static s32 func_024D4A68(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024D4A68, s32, arg0);
    gabi::Local<Frame_024D4A68> frame;
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    callRet0 = gabi::call<s32>(0x02414A40, arg0);
    gabi::call<void>(0x021348B0, callRet0);
    gabi::call<void>(0x021AE944, (s32)gabi::cpu->r[3], (s32)gabi::ea(frame.get()->sp8), 0);
    var_r31 = 0;
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0 && gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)) != 0) {
        callRet1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x021349C0, callRet1);
        callRet2 = gabi::call<s32>(0x021C3458, (s32)gabi::cpu->r[3]);
        if (callRet2 != 0) {
            var_r31 = 1;
        }
    }
    callRet3 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet3 + 0x14, 1);
    return var_r31;
}

VERIFY(0x024D4A68, func_024D4A68);
