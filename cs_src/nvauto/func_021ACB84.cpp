#include "paintsplash.h"
#include "Class_10020D80.h"
#include "g_globals.h"

struct Frame_021ACB84 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_021ACB84(Class_10020D80* arg0)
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

    if ((s32)arg0->mFlag0x01.get() != 0) {
        gabi::call<void>(0x021AC1BC, gabi::ea(arg0));
        gabi::call<void>(0x021AC244, gabi::ea(arg0));
        gabi::call<void>(0x021AC2CC, gabi::ea(arg0));
        gabi::call<void>(0x021AC354, gabi::ea(arg0));
        gabi::call<void>(0x021AC3DC, gabi::ea(arg0));
        gabi::call<void>(0x021AC464, gabi::ea(arg0));
        gabi::call<void>(0x021AC4EC, gabi::ea(arg0));
        gabi::call<void>(0x021AC5C4, gabi::ea(arg0));
        gabi::call<void>(0x021AC65C, gabi::ea(arg0));
        gabi::call<void>(0x021AC6E4, gabi::ea(arg0));
        gabi::call<void>(0x021AC76C, gabi::ea(arg0));
        gabi::call<void>(0x021AC7F4, gabi::ea(arg0));
        gabi::call<void>(0x021AC87C, gabi::ea(arg0));
        gabi::call<void>(0x021AC904, gabi::ea(arg0));
        gabi::call<void>(0x021AC98C, gabi::ea(arg0));
        gabi::call<void>(0x021ACA14, gabi::ea(arg0));
        var_r28 = 0; temp_r30 = gabi::ea(arg0) + 0x2BB4; var_r27 = 0x64;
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
        gabi::call<void>(0x021ACA9C, gabi::ea(arg0));
        gabi::call<void>(0x02138850, gabi::ea(arg0) + 0x3B0);
        gabi::call<void>(0x021ACB20, gabi::ea(arg0));
        temp_r30_2 = gabi::ea(arg0) + 0x3418;
        callRet0 = gabi::call<s32>(0x02414A40, temp_r30_2);
        if (callRet0 != 0) {
            gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x3418.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r30_2 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r30_2 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r30_2 + 0xC));
            gabi::call<void>(0x025E5568, (s32)g_100B5F7C.get(), (s32)gabi::ea(frame.get()->sp8));
        }
        arg0->field_0x3418 = 0;
        gabi::store<s32>(temp_r30_2 + 4, 0);
        temp_r3_4 = (s32)arg0->field_0x3360.get();
        if (temp_r3_4 != 0) {
            gabi::call<void>(0x02004CD4, temp_r3_4);
            arg0->field_0x3360 = 0;
        }
        gabi::call<void>(0x021B6770, gabi::ea(arg0));
    }
}

VERIFY(0x021ACB84, func_021ACB84);
