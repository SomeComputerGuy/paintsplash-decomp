#include "paintsplash.h"
#include "Class_02163A24.h"

struct Frame_02163A24 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02163A24(Class_02163A24* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02163A24, void, arg0, arg1);
    gabi::Local<Frame_02163A24> frame;
    s32 temp_ret;
    u32 temp_r30;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r5;
    s32 callRet0;
    u32 temp_retR4;

    temp_r30 = (u32)(gabi::ea(arg0) + (s32)arg0->field_0x57CC.get() * 0x28);
    temp_r3 = gabi::load<u32>(temp_r30 + 0x38);
    if (temp_r3 != 0u) {
        temp_r3_2 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x24) + 0xB4), temp_r3);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3_2 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3_2 + 0x9C));
        if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0) {
            temp_ret = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)); temp_retR4 = gabi::cpu->r[4];
            if (temp_ret != 0) {
                temp_r3_3 = gabi::load<u32>(temp_r30 + 0x28 + 0x10);
                temp_r5 = gabi::load<u32>(temp_r3_3 + 0x24);
                temp_r3_4 = gabi::call_ptr<u32>(gabi::load<u32>(temp_r5 + 0xB4), temp_r3_3, temp_retR4, temp_r5);
                gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r3_4 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r3_4 + 0x9C));
                callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp10));
                gabi::call<void>(0x025A7F34, callRet0, arg1);
            }
        }
    }
}

VERIFY(0x02163A24, func_02163A24);
