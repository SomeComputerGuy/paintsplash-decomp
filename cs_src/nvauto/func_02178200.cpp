#include "paintsplash.h"

struct Frame_02178200 {
    u8 sp8[0x14];
};

static void func_02178200(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02178200, void, arg0);
    gabi::Local<Frame_02178200> frame;
    u32 temp_r12;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    temp_r12 = gabi::load<u32>(arg0 + 0x14);
    if (temp_r12 >= 1) {
        if (temp_r12 != 1) {
            return;
        }
        gabi::call<void>(0x0212EB84, gabi::load<s32>(arg0 + 0xC), (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x021348B0, (s32)gabi::cpu->r[3]);
        callRet0 = gabi::call<s32>(0x021B35B4, (s32)gabi::cpu->r[3]);
        if (callRet0 == 0) {
            gabi::store<s32>(gabi::load<s32>(arg0 + 0xC) + 0x28, 4);
            gabi::store<s8>(gabi::load<s32>(arg0 + 0xC) + 0x14, (s8)1);
            gabi::store<u32>(arg0 + 0x14, gabi::load<u32>(arg0 + 0x14) + 1);
        }
        return;
    }
    callRet1 = gabi::call<s32>(0x02216C0C, 0x1001CDC4);
    gabi::call<void>(0x025A4220, gabi::load<f32>(callRet1 + 4));
    callRet2 = gabi::call<s32>(0x02216C0C, 0x1001CDDC);
    gabi::call<void>(0x025A43A4, gabi::load<f32>(callRet2 + 4));
    gabi::call<void>(0x0212EB84, gabi::load<s32>(arg0 + 0xC), (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x021348B0, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0x021AFEFC, (s32)gabi::cpu->r[3], 0x1001CDF4, 0x1001CDC0, 0);
    gabi::store<u32>(arg0 + 0x14, gabi::load<u32>(arg0 + 0x14) + 1);
}

VERIFY(0x02178200, func_02178200);
