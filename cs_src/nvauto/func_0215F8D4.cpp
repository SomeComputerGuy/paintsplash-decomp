#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0215F8D4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
};

static void func_0215F8D4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0215F8D4, void, arg0, arg1);
    gabi::Local<Frame_0215F8D4> frame;
    s32 temp_ret;
    s32 temp_ret_2;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r5;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    temp_ret = gabi::call<s32>(0x02414A40, arg1); temp_retR4 = gabi::cpu->r[4];
    if (temp_ret != 0) {
        temp_r3 = gabi::load<u32>(arg1 + 0x10);
        if (temp_r3 != 0u) {
            temp_r3_2 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x24) + 0xB4), temp_r3, temp_retR4);
            gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3_2 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3_2 + 0x9C));
            if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0) {
                temp_ret_2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)); temp_ret_2R4 = gabi::cpu->r[4];
                if (temp_ret_2 != 0) {
                    temp_r3_3 = gabi::load<u32>(arg1 + 0x10);
                    temp_r5 = gabi::load<u32>(temp_r3_3 + 0x24);
                    temp_r3_4 = gabi::call_ptr<u32>(gabi::load<u32>(temp_r5 + 0xB4), temp_r3_3, temp_ret_2R4, temp_r5);
                    gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r3_4 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r3_4 + 0x9C));
                    callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp10));
                    gabi::call<void>(0x025A5998, callRet0, 1);
                }
            }
            gabi::store<s8>(gabi::load<u32>(arg1 + 0x10) + 0xE4, (s8)0);
            gabi::store<s8>(gabi::load<u32>(arg1 + 0x10) + 0xE5, (s8)0);
            gabi::call<void>(0x02377884, (s32)gabi::load<u32>(arg1 + 0x10));
            gabi::store<u32>(arg1 + 0x10, 0u);
        }
        callRet1 = gabi::call<s32>(0x02414A40, arg1);
        if (callRet1 != 0) {
            gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(arg1));
            gabi::call<void>(0x0216B9C8, (s32)g_100B5F4C.get(), (s32)gabi::ea(frame.get()->sp18));
            gabi::store<s32>(arg1, 0); gabi::store<s32>(arg1 + 4, 0);
        }
        callRet2 = gabi::call<s32>(0x02414A40, arg1 + 8);
        if (callRet2 != 0) {
            gabi::store<s32>(gabi::ea(frame.get()->sp24), gabi::load<s32>(arg1 + 0xC)); gabi::store<s32>(gabi::ea(frame.get()->sp20), gabi::load<s32>(arg1 + 8));
            gabi::call<void>(0x0216B9C8, (s32)g_100B5F4C.get(), (s32)gabi::ea(frame.get()->sp20));
            gabi::store<s32>(arg1 + 8, 0); gabi::store<s32>(arg1 + 0xC, 0);
        }
        gabi::store<s32>(arg1 + 0x14, 0);
    }
}

VERIFY(0x0215F8D4, func_0215F8D4);
