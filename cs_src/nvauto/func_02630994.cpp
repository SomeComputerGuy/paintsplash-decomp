#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02630994 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02630994(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02630994, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02630994> frame;
    s32 temp_r29;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    temp_r3 = gabi::call<s32>(0x02630598, arg0, arg1);
    if (temp_r3 != 0) {
        temp_r29 = gabi::load<s32>(temp_r3 + 0x78);
        callRet0 = gabi::call<s32>(0x023584C0, temp_r29, 0, arg2, 0);
        if (callRet0 != 0) {
            gabi::call<void>(0x0235846C, temp_r29, 0, arg2, arg3);
            gabi::call<void>(0x02358538, temp_r29, arg3, g_100B6084.get());
            gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3 + 0x9C));
            callRet1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
            if (callRet1 != 0) {
                gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r3 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r3 + 0x9C));
                callRet2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp10));
                gabi::call<void>(0x025A812C, callRet2, temp_r3, arg2, arg3);
            }
        }
    }
}

VERIFY(0x02630994, func_02630994);
