#include "paintsplash.h"
#include "Class_0215FB88.h"

struct Frame_0215FB88 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_0215FB88(Class_0215FB88* arg0)
{
    PAINTSPLASH_FUNC(0x0215FB88, void, arg0);
    gabi::Local<Frame_0215FB88> frame;
    s32 temp_r3_10;
    s32 temp_r3_2;
    s32 temp_r3_4;
    s32 temp_r3_6;
    s32 temp_r3_8;
    s32 temp_ret_4;
    s32 var_r3;
    u32 temp_r30;
    u32 temp_r30_2;
    u32 temp_r3;
    u32 temp_r3_11;
    u32 temp_r3_3;
    u32 temp_r3_5;
    u32 temp_r3_7;
    u32 temp_r3_9;
    u32 temp_ret;
    u32 temp_ret_2;
    u32 temp_ret_3;
    s32 callRet0;
    u32 temp_retR4;
    u32 temp_ret_2R4;
    u32 temp_ret_3R4;
    u32 temp_ret_4R4;

    temp_r30 = (u32)(gabi::ea(arg0) + (s32)arg0->field_0x57CC.get() * 0x28);
    gabi::store<u8>(gabi::ea(arg0) + 0x5822, 0u);
    var_r3 = gabi::load<s32>(temp_r30 + 0x38); temp_r30_2 = temp_r30 + 0x28;
    if (var_r3 != 0) {
        if ((s32)arg0->field_0x5823.get() == 0) {
            gabi::call<u64>(0x023778A8, var_r3);
            var_r3 = gabi::load<s32>(temp_r30_2 + 0x10);
        }
        if ((s32)gabi::load<u8>(var_r3 + 0xE4) != 0) {
            temp_r3 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(var_r3 + 0x24) + 0xB4), var_r3);
            gabi::store<s32>(temp_r3 + 0x84, (s32)(gabi::load<s32>(temp_r3 + 0x84) & 0xFFFFFFFDu));
            temp_r3_2 = gabi::load<s32>(temp_r30_2 + 0x10);
            temp_ret = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x24) + 0xB4), temp_r3_2); temp_retR4 = gabi::cpu->r[4];
            temp_r3_3 = temp_ret;
            gabi::store<s32>(temp_r3_3 + 0x84, (s32)(gabi::load<s32>(temp_r3_3 + 0x84) & 0xFFFFFFFEu));
            temp_r3_4 = gabi::load<s32>(temp_r30_2 + 0x10);
            temp_ret_2 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 0x24) + 0xB4), temp_r3_4, temp_retR4); temp_ret_2R4 = gabi::cpu->r[4];
            temp_r3_5 = temp_ret_2;
            gabi::store<s32>(temp_r3_5 + 0x84, (s32)(gabi::load<s32>(temp_r3_5 + 0x84) & 0xFFFFFFFBu));
            temp_r3_6 = gabi::load<s32>(temp_r30_2 + 0x10);
            temp_ret_3 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_6 + 0x24) + 0xB4), temp_r3_6, temp_ret_2R4); temp_ret_3R4 = gabi::cpu->r[4];
            temp_r3_7 = temp_ret_3;
            gabi::store<s32>(temp_r3_7 + 0x88, gabi::load<s32>(temp_r3_7 + 0x88) & 0x7FFFFFFF);
            temp_r3_8 = gabi::load<s32>(temp_r30_2 + 0x10);
            temp_r3_9 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_8 + 0x24) + 0xB4), temp_r3_8, temp_ret_3R4);
            gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3_9 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3_9 + 0x9C));
            if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0) {
                temp_ret_4 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)); temp_ret_4R4 = gabi::cpu->r[4];
                if (temp_ret_4 != 0) {
                    temp_r3_10 = gabi::load<s32>(temp_r30_2 + 0x10);
                    temp_r3_11 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_10 + 0x24) + 0xB4), temp_r3_10, temp_ret_4R4);
                    gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r3_11 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r3_11 + 0x9C));
                    callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp10));
                    gabi::call<void>(0x025A5998, callRet0, 1);
                }
            }
            gabi::store<s8>(gabi::load<s32>(temp_r30_2 + 0x10) + 0xE4, (s8)0);
        }
        arg0->field_0x5820 = arg0->field_0x5822.get();
    }
}

VERIFY(0x0215FB88, func_0215FB88);
