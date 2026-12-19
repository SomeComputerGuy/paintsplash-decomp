#include "paintsplash.h"
#include "Class_025D8B84.h"

static void func_025D8B84(Class_025D8B84* arg0)
{
    PAINTSPLASH_FUNC(0x025D8B84, void, arg0);
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    callRet0 = gabi::call<s32>(0x025D8B7C, gabi::ea(arg0));
    if (callRet0 != 0) {
        callRet1 = gabi::call<s32>(0x026D5C78);
        gabi::call<void>(0xC0004708, callRet1 + 0x928);
        temp_r3 = arg0->field_0x30.get();
        if (temp_r3 != 0u && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x298) + 0x2C), temp_r3) == 0) {
            callRet2 = gabi::call<s32>(0x026D5C78);
            gabi::call<void>(0xC00047B0, callRet2 + 0x928);
            return;
        }
        callRet3 = gabi::call<s32>(0x026D5C78);
        gabi::call<void>(0xC00047B0, callRet3 + 0x928);
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0xC.get() + 0x1C), gabi::ea(arg0));
    }
}

VERIFY(0x025D8B84, func_025D8B84);
