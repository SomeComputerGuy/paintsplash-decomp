#include "paintsplash.h"

struct Frame_021828C0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_021828C0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021828C0, void, arg0);
    gabi::Local<Frame_021828C0> frame;
    s32 temp_r29;
    s32 var_r27;
    s32 var_r31;
    u32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;

    if ((s32)gabi::load<u8>(arg0 + 9) != 0) {
        var_r27 = 0; temp_r29 = arg0 + 0x18; var_r31 = 9;
        do {
            temp_r3 = gabi::load<u32>(temp_r29 + var_r27);
            if (temp_r3 != 0u) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x24), temp_r3);
                temp_r3_2 = gabi::load<u32>(temp_r29 + var_r27);
                if (temp_r3_2 != 0u) {
                    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x14), temp_r3_2, 3);
                }
                gabi::store<s32>(temp_r29 + var_r27, 0);
            }
            var_r31 -= 1;
            var_r27 += 4;
        } while (var_r31 != 0);
        callRet0 = gabi::call<s32>(0x025DDE50);
        if (callRet0 == 0) {
            callRet1 = gabi::call<s32>(0x02414A40, arg0 + 0x178);
            if (callRet1 != 0) {
                gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x178)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0x17C)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 0x180)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0x184));
                gabi::call<void>(0x025E5568, gabi::load<s32>(0x100B5F7Cu), (s32)gabi::ea(frame.get()->sp8));
            }
            gabi::store<s32>(arg0 + 0x178, 0); gabi::store<s32>(arg0 + 0x17C, 0);
        }
        gabi::call<void>(0x02130294, arg0 + 8);
    }
}

VERIFY(0x021828C0, func_021828C0);
