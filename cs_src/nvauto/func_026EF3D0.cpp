#include "paintsplash.h"
#include "Class_026EF4F8.h"

struct Frame_026EF3D0 {
    u8 sp8[0x4];
};

static void func_026EF3D0(Class_026EF4F8* arg0)
{
    PAINTSPLASH_FUNC(0x026EF3D0, void, arg0);
    gabi::Local<Frame_026EF3D0> frame;
    s32 temp_r30;
    s32 temp_r31;
    s32 callRet0;

    temp_r30 = (s32)arg0->field_0x19C.get();
    if (temp_r30 != 0 && ((temp_r31 = (s32)arg0->field_0x198.get()), temp_r31 == 0 == 0)) {
        callRet0 = gabi::call<s32>(0x026EF314, temp_r30);
        if (callRet0 != 0) {
            gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r31 + 0x24);
            gabi::call<void>(0x026965E0, temp_r31 + 0x20, (s32)gabi::ea(frame.get()->sp8), temp_r30 + 0x1AC4);
            arg0->field_0x19C = 0;
            return;
        }
        gabi::call<void>(0x026EF39C, temp_r30);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r31 + 0x18);
        gabi::call<void>(0x026965E0, temp_r31 + 0x14, (s32)gabi::ea(frame.get()->sp8), temp_r30 + 0x1AC4);
        arg0->field_0x19C = 0;
    }
}

VERIFY(0x026EF3D0, func_026EF3D0);
