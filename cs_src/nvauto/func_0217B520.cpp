#include "paintsplash.h"

static s32 func_0217B520(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0217B520, s32, arg0);
    s32 callRet0;
    s32 callRet1;

    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
        if ((s32)gabi::load<u8>(arg0 + 2) != 0) {
            return 1;
        }
        if ((gabi::load<s32>(arg0 + 0x260) | gabi::load<s32>(arg0 + 0x264)) != 0 && gabi::call<s32>(0x02414A40, arg0 + 0x260) != 0 && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, arg0 + 0x260)) + 4) + 0x34)) != 0) {
            callRet0 = gabi::call<s32>(0x02414A40, arg0 + 0x260);
            callRet1 = gabi::call<s32>(0x02134AD0, callRet0);
            gabi::call<void>(0x02163434, callRet1);
            gabi::store<u8>(arg0 + 2, 1u);
            return 1;
        }
        return 0;
    }
    return 0;
}

VERIFY(0x0217B520, func_0217B520);
