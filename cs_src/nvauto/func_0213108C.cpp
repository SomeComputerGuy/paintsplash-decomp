#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0213108C {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_0213108C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0213108C, void, arg0, arg1);
    gabi::Local<Frame_0213108C> frame;
    s32 temp_r31;
    s32 var_r30;
    s32 var_r31;
    s32 callRet0;

    var_r31 = 0x1B; var_r30 = 0;
    do {
        gabi::call<void>(0x02130FF8, arg0, var_r30);
        var_r31 -= 1;
        var_r30 += 1;
    } while (var_r31 != 0);
    temp_r31 = arg0 + 0x410 + arg1 * 8;
    callRet0 = gabi::call<s32>(0x02414A40, temp_r31);
    if (callRet0 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r31)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r31 + 4));
        gabi::call<void>(0x0216B9C8, (s32)g_100B5F4C.get(), (s32)gabi::ea(frame.get()->sp8));
        gabi::store<s32>(temp_r31, 0); gabi::store<s32>(temp_r31 + 4, 0);
    }
}

VERIFY(0x0213108C, func_0213108C);
