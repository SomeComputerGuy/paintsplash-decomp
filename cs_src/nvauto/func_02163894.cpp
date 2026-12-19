#include "paintsplash.h"
#include "Class_02163894.h"

struct Frame_02163894 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
};

static void func_02163894(Class_02163894* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02163894, void, arg0, arg1);
    gabi::Local<Frame_02163894> frame;
    s32 temp_r3_5;
    s32 temp_ret;
    u32 temp_r30;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_retR4;

    temp_r30 = (u32)(gabi::ea(arg0) + (s32)arg0->field_0x57CC.get() * 0x28);
    temp_r3 = gabi::load<u32>(temp_r30 + 0x38);
    if (temp_r3 != 0u) {
        temp_r3_2 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x24) + 0xB4), temp_r3, arg1);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3_2 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3_2 + 0x9C));
        if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0) {
            temp_ret = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)); temp_retR4 = gabi::cpu->r[4];
            if (temp_ret != 0) {
                temp_r3_3 = gabi::load<u32>(temp_r30 + 0x28 + 0x10);
                temp_r3_4 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 0x24) + 0xB4), temp_r3_3, temp_retR4);
                gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r3_4 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r3_4 + 0x9C));
                temp_r3_5 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp10));
                gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(arg1 + 4));
                gabi::call<void>(0x025A7E84, temp_r3_5, (s32)gabi::ea(frame.get()->sp18));
            }
        }
    }
}

VERIFY(0x02163894, func_02163894);
