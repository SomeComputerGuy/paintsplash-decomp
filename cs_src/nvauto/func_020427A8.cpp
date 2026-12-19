#include "paintsplash.h"
#include "Class_020276C8.h"

struct Frame_020427A8 {
    u8 sp8[0x10];
    u8 sp18[0x10];
};

static s32 func_020427A8(Class_020276C8* arg0)
{
    PAINTSPLASH_FUNC(0x020427A8, s32, arg0);
    gabi::Local<Frame_020427A8> frame;
    s32 temp_r30;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    gabi::call<void>(0x020282A4, gabi::ea(arg0));
    gabi::store<s8>(arg0->field_0xC.get() + 0x192C, (s8)1);
    temp_r30 = gabi::load<s32>(arg0->field_0xC.get() + 0x43C);
    gabi::call<void>(0x0203A190, gabi::ea(arg0));
    gabi::call<void>(0x0203AEFC, gabi::ea(arg0));
    gabi::call<void>(0x0203DAF0, gabi::ea(arg0), temp_r30);
    gabi::call<void>(0x0203D014, gabi::ea(arg0), temp_r30, 0);
    gabi::store<s8>(arg0->field_0xC.get() + 0x192C, (s8)0);
    gabi::call<void>(0x02041188, gabi::ea(arg0));
    gabi::call<void>(0x02042468, gabi::ea(arg0));
    if ((s32)arg0->field_0x4.get() > 0 && gabi::load<s32>(arg0->field_0xC.get() + 0x20F8) == 2) {
        callRet0 = gabi::call<s32>(0x020FBB4C, (s32)gabi::ea(frame.get()->sp8), 0x10004958);
        gabi::call<void>(0x02028558, gabi::ea(arg0), callRet0, 0, 0);
        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp8), 2);
    }
    if ((s32)arg0->field_0x0.get() > 0) {
        return -1;
    }
    callRet1 = gabi::call<s32>(0x020AFF90, (s32)arg0->field_0x10.get());
    if (callRet1 != 0) {
        callRet2 = gabi::call<s32>(0x020FBB4C, (s32)gabi::ea(frame.get()->sp18), 0x10004938);
        gabi::call<void>(0x02028558, gabi::ea(arg0), callRet2, 0, 0);
        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp18), 2);
        return -1;
    }
    return 0;
}

VERIFY(0x020427A8, func_020427A8);
