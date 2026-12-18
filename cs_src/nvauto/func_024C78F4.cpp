#include "paintsplash.h"

struct Frame_024C78F4 {
    u8 sp8[0x10];
};

static void func_024C78F4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024C78F4, void, arg0);
    gabi::Local<Frame_024C78F4> frame;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;
    s32 callRet9;
    s32 callRet10;
    s32 callRet11;
    s32 callRet12;
    s32 callRet13;

    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet2 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet1 + 0x34));
        gabi::store<s32>(callRet2, 0);
    }
    callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    temp_r3 = gabi::call<u32>(0x02115040, gabi::load<s32>(callRet3 + 0x34));
    if (temp_r3 >= 1) {
        if (temp_r3 != 1) {
            callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            gabi::store<s32>(callRet4 + 0x14, 0);
            return;
        }
        gabi::call<void>(0x0212EBC0, gabi::load<s32>(0x100B5F40u), (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        callRet5 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
        callRet6 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(callRet5 + 4) + 0x34));
        if (callRet6 != 0) {
            callRet7 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            gabi::store<s32>(callRet7 + 0x14, 1);
            return;
        }
        callRet8 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet8 + 0x14, 0);
        return;
    }
    gabi::call<void>(0x02414A40, arg0);
    callRet9 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    callRet10 = gabi::call<s32>(0x021B5718, callRet9);
    gabi::call<void>(0x0212EDB0, gabi::load<s32>(0x100B5F40u), callRet10);
    callRet11 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    callRet12 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet11 + 0x34));
    gabi::store<s32>(callRet12, 1);
    callRet13 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet13 + 0x14, 0);
}

VERIFY(0x024C78F4, func_024C78F4);
