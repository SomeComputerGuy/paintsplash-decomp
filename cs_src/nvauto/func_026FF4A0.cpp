#include "paintsplash.h"
#include "Class_026FF4A0.h"

struct Frame_026FF4A0 {
    u8 sp8[0x10];
};

static void func_026FF4A0(Class_026FF4A0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026FF4A0, void, arg0, arg1);
    gabi::Local<Frame_026FF4A0> frame;
    s32 callRet0;

    if ((s32)arg0->field_0x184.get() != 0 && (gabi::store<s32>(gabi::ea(arg0) + 0x288, gabi::load<s32>(arg1 + 0x2B0)), gabi::call<void>(0x026F9BF0, (s32)gabi::ea(frame.get()->sp8)), gabi::call<void>(0x026F9C74, (s32)gabi::ea(frame.get()->sp8), (s32)arg0->field_0x288.get()), gabi::call<s32>(0x026FE788, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8)) == 0 == 0) && (gabi::call<void>(0x026EF9A4, gabi::ea(arg0), arg1), gabi::call<s32>(0x026FEA08, gabi::ea(arg0), gabi::ea(arg0) + 0x1C8) == 0 == 0) && gabi::call<s32>(0x026FEA8C, gabi::ea(arg0)) != 0) {
        callRet0 = gabi::call<s32>(0x026FEB3C, gabi::ea(arg0));
        if (callRet0 == 0) {
            gabi::call<void>(0x026EF14C, gabi::ea(arg0));
            return;
        }
        arg0->field_0x187 = (s8)((s8)1);
        gabi::call<void>(0x026FF258, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
    }
}

VERIFY(0x026FF4A0, func_026FF4A0);
