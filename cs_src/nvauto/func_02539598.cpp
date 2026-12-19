#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02539598 {
    u8 sp8[0x14];
};

static void func_02539598(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02539598, void, arg0, arg1);
    gabi::Local<Frame_02539598> frame;
    s32 temp_r3;
    u32 temp_r29;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x02538D2C, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x0211E564, arg0);
    temp_r3 = gabi::call<s32>(0x022AB2EC, (s32)gabi::cpu->r[3]);
    if (temp_r3 != 0) {
        temp_r29 = gabi::load<u32>(temp_r3 + 0xC);
        callRet0 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
        gabi::call_ptr<void>(gabi::load<u32>(temp_r29 + 0x54), temp_r3, callRet0, arg1);
    }
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x02539598, func_02539598);
