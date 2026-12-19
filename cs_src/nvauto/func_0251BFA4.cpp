#include "paintsplash.h"
#include "Class_0251BFA4.h"
#include "g_globals.h"

struct Frame_0251BFA4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_0251BFA4(Class_0251BFA4* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0251BFA4, void, arg0, arg1, arg2);
    gabi::Local<Frame_0251BFA4> frame;
    s32 temp_r30;
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    temp_r30 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    if (arg1 == 0 && arg2 != 0) {
        callRet0 = gabi::call<s32>(0x0225C55C, temp_r30);
        if (callRet0 != 0) {
            var_r31 = 2;
            callRet1 = gabi::call<s32>(0x0225C554, temp_r30);
            if (callRet1 != 0) {
                gabi::call<void>(0x02515D84, temp_r30, 0, 1, 0, g_1006C3BC.get());
            } else {
                goto block_7;
            }
        } else {
            var_r31 = 3;
            callRet2 = gabi::call<s32>(0x0225C554, temp_r30);
            if (callRet2 != 0) {
                var_r31 = 1;
            }
block_7:
            gabi::call<void>(0x02515D84, temp_r30, var_r31, 1, 0, g_1006C3BC.get());
        }
    }
    gabi::call<void>(0x02264DE4, temp_r30);
    gabi::call<void>(0x022524A4, (s32)gabi::cpu->r[3], 0x200000, arg1);
    callRet3 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet3 + 0x14, 1);
}

VERIFY(0x0251BFA4, func_0251BFA4);
