#include "paintsplash.h"
#include "Class_026E7F80.h"

struct Frame_026E75A4 {
    u8 sp8[0x14];
    u8 sp1C[0x4];
    u8 sp20[0x1];
    u8 sp21[0x7];
};

static s32 func_026E75A4(Class_026E7F80* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x026E75A4, s32, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_026E75A4> frame;
    u32 var_r28;
    u32 var_r9;
    s32 temp_r4;
    s32 var_ctr;
    s32 var_r26;
    s32 callRet0;

    if (!(arg3 & 1) || gabi::call<s32>(0x026E6F64, gabi::ea(arg0), gabi::call<s32>(0x026D0CAC, (s32)arg0->field_0x0.get(), arg1), arg2, arg4, 0) != 0) {
        if (arg3 & 0xC) {
            gabi::store<s8>(gabi::ea(frame.get()->sp20), (s8)0); var_r9 = gabi::ea(frame.get()->sp8); gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s8>(gabi::ea(frame.get()->sp21), (s8)0); var_ctr = 4; gabi::store<s32>(gabi::ea(frame.get()->sp1C), 0);
            do {
                gabi::store<s32>(var_r9 + 4, -1);
                var_r9 += 4;
                var_ctr -= 1;
            } while (var_ctr != 0);
            callRet0 = gabi::call<s32>(0x026D13F4, (s32)arg0->field_0x0.get(), arg1, (s32)gabi::ea(frame.get()->sp8));
            if (callRet0 == 0) {
                return 0;
            }
            var_r28 = gabi::ea(frame.get()->sp8); var_r26 = 4;
loop_8:
            var_r28 += 4;
            temp_r4 = gabi::load<s32>(var_r28);
            if (temp_r4 == -1 || gabi::call<s32>(0x026E742C, gabi::ea(arg0), temp_r4, arg2, arg3, arg4) != 0) {
                var_r26 -= 1;
                if (var_r26 == 0) {
                    return 1;
                }
                goto loop_8;
            }
            return 0;
        }
        return 1;
    }
    return 0;
}

VERIFY(0x026E75A4, func_026E75A4);
