#include "paintsplash.h"
#include "Class_026FE4F8.h"

struct Frame_026FD6F0 {
    u8 sp8[0xC];
};

static s32 func_026FD6F0(Class_026FE4F8* arg0)
{
    PAINTSPLASH_FUNC(0x026FD6F0, s32, arg0);
    gabi::Local<Frame_026FD6F0> frame;
    u32 temp_r0;
    s32 temp_r11;
    u32 temp_r12;
    s32 callRet0;

    temp_r12 = arg0->field_0x18.get();
    if ((s32)gabi::load<u8>(temp_r12 + 8) != 0) {
        temp_r11 = gabi::load<s32>(temp_r12 + 0xC);
        gabi::store<s32>(gabi::ea(arg0) + 0x300, temp_r11); gabi::store<s32>(gabi::ea(arg0) + 0x2FC, temp_r11);
        arg0->field_0x304 = (s32)(gabi::load<s32>(arg0->field_0x18.get() + 0x10));
        return 1;
    }
    if ((s32)arg0->field_0x2F6.get() != 0) {
        temp_r0 = arg0->field_0x38.get();
        if (temp_r0 != 0u) {
            gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x2F8.get());
            callRet0 = gabi::call_ptr<s32>(temp_r0, gabi::ea(frame.get()->sp8), (s32)arg0->field_0x3C.get());
            if (callRet0 != 0) {
                arg0->field_0x2F8 = (s32)(gabi::load<s32>(gabi::ea(frame.get()->sp8)));
                gabi::call<void>(0x026FCFE0, gabi::ea(arg0), gabi::load<s32>(gabi::ea(frame.get()->sp8)));
                arg0->field_0x2FC = (s32)((s32)arg0->field_0x300.get());
                return 1;
            }
        }
    }
    arg0->field_0x2FC = (s32)((s32)arg0->field_0x304.get());
    return 0;
}

VERIFY(0x026FD6F0, func_026FD6F0);
