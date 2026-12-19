#include "paintsplash.h"
#include "Class_0251611C.h"

struct Frame_0251611C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static s32 func_0251611C(Class_0251611C* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0251611C, s32, arg0, arg1, arg2);
    gabi::Local<Frame_0251611C> frame;
    s32 temp_r3;
    s32 var_r30;
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;

    gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get());
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    temp_r3 = gabi::call<s32>(0x02264C20, (s32)gabi::cpu->r[3]);
    if (temp_r3 != 0) {
        callRet0 = gabi::call<s32>(0x0211E564, arg1);
        if ((s32)gabi::load<u8>(callRet0) == 0) {
            var_r30 = 0;
            var_r31 = gabi::call<s32>(0x02388290, temp_r3, 0);
            if (var_r31 != 0) {
            } else {
                goto block_6;
            }
            goto block_7;
        }
        callRet1 = gabi::call<s32>(0x0211E564, arg1);
        var_r30 = gabi::call<s32>(0x0238820C, temp_r3, callRet1);
        if (var_r30 >= 0) {
            var_r31 = gabi::call<s32>(0x02388290, temp_r3, var_r30);
            if (var_r31 == 0) {
block_6:
                var_r31 = gabi::call<s32>(0x023883B4, temp_r3, var_r30);
            }
block_7:
            if (arg2 != 0) {
                gabi::call<void>(0x0238789C, var_r31);
            }
            return var_r31;
        }
        return 0;
    }
    return 0;
}

VERIFY(0x0251611C, func_0251611C);
