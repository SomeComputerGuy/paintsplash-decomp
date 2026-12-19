#include "paintsplash.h"
#include "Class_02402898.h"

struct Frame_02402EA4 {
    u8 sp20[0x4];
    u8 sp24[0x4];
};

static s32 func_02402EA4(Class_02402898* arg0)
{
    PAINTSPLASH_FUNC(0x02402EA4, s32, arg0);
    gabi::Local<Frame_02402EA4> frame;
    s32 temp_r3;
    s32 temp_ret;
    u64 temp_r3_2;
    u64 temp_ret_2;
    u64 var_r5;
    u32 sp1C;
    u32 temp_retR4;

    var_r5 = (u64)0;
    temp_ret = gabi::call<s32>(0x02402CE0, gabi::ea(arg0)); temp_retR4 = gabi::cpu->r[4];
    temp_r3 = temp_ret; sp1C = temp_retR4;
    if (temp_r3 >= 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp20), (s32)arg0->field_0x57B0.get()); gabi::store<s32>(gabi::ea(frame.get()->sp24), (s32)arg0->field_0x57B8.get());
        temp_ret_2 = gabi::call<u64>(0x02403184, (s32)gabi::ea(frame.get()->sp20), temp_r3, (s32)sp1C);
        temp_r3_2 = temp_ret_2;
        var_r5 = temp_r3_2;
    }
    return (s32)var_r5;
}

VERIFY(0x02402EA4, func_02402EA4);
