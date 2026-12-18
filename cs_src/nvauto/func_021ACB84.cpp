#include "paintsplash.h"

struct Frame_021ACB84 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_021ACB84(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021ACB84, void, arg0);
    gabi::Local<Frame_021ACB84> frame;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r3;
    s32 temp_r3_4;
    s32 temp_ret;
    s32 var_r27;
    s32 var_r28;
    u32 temp_r3_2;
    u32 temp_r3_3;
    s32 callRet0;
    u32 temp_retR4;

    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
        gabi::call<void>(0x021AC1BC, arg0);
        gabi::call<void>(0x021AC244, arg0);
        gabi::call<void>(0x021AC2CC, arg0);
        gabi::call<void>(0x021AC354, arg0);
        gabi::call<void>(0x021AC3DC, arg0);
        gabi::call<void>(0x021AC464, arg0);
        gabi::call<void>(0x021AC4EC, arg0);
        gabi::call<void>(0x021AC5C4, arg0);
        gabi::call<void>(0x021AC65C, arg0);
        gabi::call<void>(0x021AC6E4, arg0);
        gabi::call<void>(0x021AC76C, arg0);
        gabi::call<void>(0x021AC7F4, arg0);
        gabi::call<void>(0x021AC87C, arg0);
        gabi::call<void>(0x021AC904, arg0);
        gabi::call<void>(0x021AC98C, arg0);
        gabi::call<void>(0x021ACA14, arg0);
        var_r28 = 0; temp_r30 = arg0 + 0x2BB4; var_r27 = 0x64;
        do {
            temp_r3 = gabi::load<s32>(temp_r30 + var_r28);
            if (temp_r3 != 0) {
                temp_ret = gabi::call<s32>(0x021349C0, temp_r3); temp_retR4 = gabi::cpu->r[4];
                temp_r3_2 = (u32)temp_ret;
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x24), temp_r3_2, temp_retR4);
                temp_r3_3 = gabi::load<u32>(temp_r30 + var_r28);
                if (temp_r3_3 != 0u) {
                    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 4) + 0xC), temp_r3_3, 3);
                }
                gabi::store<s32>(temp_r30 + var_r28, 0);
            }
            var_r27 -= 1;
            var_r28 += 4;
        } while (var_r27 != 0);
        gabi::call<void>(0x021ACA9C, arg0);
        gabi::call<void>(0x02138850, arg0 + 0x3B0);
        gabi::call<void>(0x021ACB20, arg0);
        temp_r30_2 = arg0 + 0x3418;
        callRet0 = gabi::call<s32>(0x02414A40, temp_r30_2);
        if (callRet0 != 0) {
            gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x3418)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r30_2 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r30_2 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r30_2 + 0xC));
            gabi::call<void>(0x025E5568, gabi::load<s32>(0x100B5F7Cu), (s32)gabi::ea(frame.get()->sp8));
        }
        gabi::store<s32>(arg0 + 0x3418, 0);
        gabi::store<s32>(temp_r30_2 + 4, 0);
        temp_r3_4 = gabi::load<s32>(arg0 + 0x3360);
        if (temp_r3_4 != 0) {
            gabi::call<void>(0x02004CD4, temp_r3_4);
            gabi::store<s32>(arg0 + 0x3360, 0);
        }
        gabi::call<void>(0x021B6770, arg0);
    }
}

VERIFY(0x021ACB84, func_021ACB84);
