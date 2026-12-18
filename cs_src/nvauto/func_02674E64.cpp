#include "paintsplash.h"

struct Frame_02674E64 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_02674E64(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02674E64, void, arg0, arg1);
    gabi::Local<Frame_02674E64> frame;
    s32 callRet0;
    s32 callRet1;

    switch (arg1) {
    case 0:
        if (gabi::load<s32>(arg0 + 0x1B8) != -1) {
            gabi::call<void>(0x0267445C, arg0, 1);
            return;
        }
        return;
    case 1:
        if ((s32)gabi::load<u8>(arg0 + 0x1D0) == 0) {
            if ((s32)gabi::load<u8>(arg0 + 0x1C0) != 0) {
                gabi::store<u8>(arg0 + 0x1D0, 1u);
                return;
            }
            gabi::call<void>(0x02674D78, arg0);
            callRet0 = gabi::call<s32>(0x02660E04, gabi::load<s32>(arg0));
            callRet1 = gabi::call<s32>(0x02358510, gabi::load<s32>(callRet0 + 0x78), 0);
            if (callRet1 != 0 && gabi::call<s32>(0x02674070, arg0) == 0) {
                gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0x1DC)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x1D8));
                gabi::call<void>(0x025A1C70, (s32)gabi::ea(frame.get()->sp8), gabi::load<f32>(0x100958C0u));
                gabi::store<u8>(arg0 + 0x1D0, 1u);
            }
        }
        break;
    }
}

VERIFY(0x02674E64, func_02674E64);
