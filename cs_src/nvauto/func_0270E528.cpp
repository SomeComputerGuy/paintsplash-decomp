#include "paintsplash.h"
#include "Class_0270DAA8.h"

struct Frame_0270E528 {
    u8 sp8[0x1];
    u8 sp9[0x1];
    u8 spA[0x6];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static s32 func_0270E528(Class_0270DAA8* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x0270E528, s32, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_0270E528> frame;
    s32 temp_r3;
    s32 var_r26;
    s32 var_r27;
    s32 var_r28;
    s32 var_r29;
    s32 var_r30;
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;

    var_r27 = -1; var_r29 = -1; var_r31 = -1; var_r30 = -1; var_r26 = -1; gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); var_r28 = -1; gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    if (arg4 == 0) {
        return -0x98967C;
    }
    gabi::store<s32>(arg4, 0);
    gabi::call<void>(0x02719568, (s32)arg0->field_0x18.get(), (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp9), (s32)gabi::ea(frame.get()->spA));
    if ((s32)gabi::load<u8>(gabi::ea(frame.get()->sp8)) != 0) {
        if (arg1 == 0) {
            return 1;
        }
        var_r27 = gabi::load<s32>(arg1 + 0x14); var_r26 = gabi::load<s32>(arg1 + 0x10);
        goto block_6;
    }
block_6:
    if ((s32)gabi::load<u8>(gabi::ea(frame.get()->sp9)) != 0) {
        if (arg2 == 0) {
            return 2;
        }
        var_r28 = gabi::load<s32>(arg2 + 0x10); var_r29 = gabi::load<s32>(arg2 + 0x14);
        goto block_10;
    }
block_10:
    if ((s32)gabi::load<u8>(gabi::ea(frame.get()->spA)) != 0) {
        if (arg3 == 0) {
            return 3;
        }
        var_r31 = gabi::load<s32>(arg3 + 0x14); var_r30 = gabi::load<s32>(arg3 + 0x10);
        temp_r3 = gabi::call<s32>(0x0270A828, var_r26, var_r27, var_r28, var_r29, var_r30, var_r31, (s32)gabi::ea(frame.get()->sp10));
        callRet0 = gabi::call<s32>(0x0270E4EC, gabi::ea(arg0), temp_r3);
        gabi::store<s32>(arg4, callRet0);
        return temp_r3;
    }
    temp_r3 = gabi::call<s32>(0x0270A828, var_r26, var_r27, var_r28, var_r29, var_r30, var_r31, (s32)gabi::ea(frame.get()->sp10));
    callRet1 = gabi::call<s32>(0x0270E4EC, gabi::ea(arg0), temp_r3);
    gabi::store<s32>(arg4, callRet1);
    return temp_r3;
}

VERIFY(0x0270E528, func_0270E528);
