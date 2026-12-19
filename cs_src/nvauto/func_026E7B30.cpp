#include "paintsplash.h"
#include "Class_026E8124.h"

struct Frame_026E7B30 {
    u8 sp8[0x14];
    u8 sp1C[0x4];
    u8 sp20[0x1];
    u8 sp21[0x7];
};

static void func_026E7B30(Class_026E8124* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026E7B30, void, arg0, arg1, arg2);
    gabi::Local<Frame_026E7B30> frame;
    u32 var_r29;
    u32 var_r8;
    s32 var_ctr;
    s32 var_r28;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s8>(gabi::ea(frame.get()->sp20), (s8)0); var_ctr = 4; gabi::store<s8>(gabi::ea(frame.get()->sp21), (s8)0); var_r8 = gabi::ea(frame.get()->sp8); gabi::store<s32>(gabi::ea(frame.get()->sp1C), 0);
    do {
        gabi::store<s32>(var_r8 + 4, -1);
        var_r8 += 4;
        var_ctr -= 1;
    } while (var_ctr != 0);
    callRet0 = gabi::call<s32>(0x026D13F4, (s32)arg0->mArchive.get(), arg1, (s32)gabi::ea(frame.get()->sp8));
    if (callRet0 != 0) {
        var_r29 = gabi::ea(frame.get()->sp8); var_r28 = 4;
        do {
            var_r29 += 4;
            gabi::call<void>(0x026E7A78, gabi::ea(arg0), gabi::load<s32>(var_r29), arg2);
            var_r28 -= 1;
        } while (var_r28 != 0);
    }
}

VERIFY(0x026E7B30, func_026E7B30);
