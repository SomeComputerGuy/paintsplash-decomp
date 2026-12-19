#include "paintsplash.h"
#include "Class_020F8844.h"
#include "g_globals.h"

struct Frame_020F8844 {
    u8 sp8[0x8];
};

static s32 func_020F8844(Class_020F8844* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020F8844, s32, arg0, arg1, arg2);
    gabi::Local<Frame_020F8844> frame;
    s32 var_r31;
    u32 temp_r3;
    u32 var_r3;

    if (arg2 == 0) {
        return -5;
    }
    temp_r3 = gabi::call_ptr<u32>(g_100B3334.get(), 0xC);
    if (temp_r3 != 0u) {
        gabi::store<s32>(temp_r3 + 8, 0x10011A1C); gabi::store<s32>(temp_r3 + 4, 0); gabi::store<s32>(temp_r3, 2);
        arg0->field_0xCC = temp_r3;
        gabi::store<u32>(gabi::ea(frame.get()->sp8), temp_r3);
        var_r31 = gabi::call<s32>(0x020F849C, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), arg1, arg2);
        var_r3 = gabi::call_ptr<u32>(g_100B3334.get(), 0xC);
        if (var_r3 == 0u) {
            goto block_4;
        }
        goto block_6;
    }
    arg0->field_0xCC = 0u;
    gabi::store<u32>(gabi::ea(frame.get()->sp8), 0u);
    var_r31 = gabi::call<s32>(0x020F849C, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), arg1, arg2);
    var_r3 = gabi::call_ptr<u32>(g_100B3334.get(), 0xC);
    if (var_r3 != 0u) {
block_6:
        gabi::store<s32>(var_r3 + 8, 0x10011A1C); gabi::store<s32>(var_r3 + 4, 0); gabi::store<s32>(var_r3, 3);
        gabi::store<u32>(gabi::load<u32>(gabi::ea(frame.get()->sp8)) + 4, var_r3);
    } else {
block_4:
        gabi::store<u32>(gabi::load<u32>(gabi::ea(frame.get()->sp8)) + 4, 0u);
    }
    return var_r31;
}

VERIFY(0x020F8844, func_020F8844);
