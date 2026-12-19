#include "paintsplash.h"
#include "Class_0234052C.h"

struct Frame_0234052C {
    u8 sp8[0x4];
};

static void func_0234052C(Class_0234052C* arg0)
{
    PAINTSPLASH_FUNC(0x0234052C, void, arg0);
    gabi::Local<Frame_0234052C> frame;
    s32 var_r5;
    u32 temp_r12;
    u32 temp_r8;
    s32 callRet0;

    temp_r12 = arg0->field_0x0.get(); var_r5 = 0;
    if ((s32)arg0->field_0x104.get() != 0x2A) {
        var_r5 = gabi::ea(arg0) + 0x104;
    }
    callRet0 = gabi::call<s32>(0xC0004470, gabi::load<s32>(temp_r12 + 0x16C), (s32)(temp_r12 + 0x170), var_r5, 0x10038E02, (s32)gabi::ea(frame.get()->sp8), -1);
    if (callRet0 >= 0) {
        temp_r8 = arg0->field_0x0.get();
        gabi::store<s8>(gabi::ea(arg0) + 0x218, (s8)1);
        gabi::call<void>(0xC0004410, gabi::load<s32>(temp_r8 + 0x16C), (s32)(temp_r8 + 0x170), gabi::load<s32>(gabi::ea(frame.get()->sp8)), -1);
    }
}

VERIFY(0x0234052C, func_0234052C);
