#include "paintsplash.h"
#include "Class_02674F58.h"
#include "g_globals.h"

struct Frame_02674E64 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_02674E64(Class_02674F58* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02674E64, void, arg0, arg1);
    gabi::Local<Frame_02674E64> frame;
    s32 callRet0;
    s32 callRet1;

    switch (arg1) {
    case 0:
        if ((s32)arg0->field_0x1B8.get() != -1) {
            gabi::call<void>(0x0267445C, gabi::ea(arg0), 1);
            return;
        }
        return;
    case 1:
        if ((s32)arg0->field_0x1D0.get() == 0) {
            if ((s32)arg0->field_0x1C0.get() != 0) {
                arg0->field_0x1D0 = 1u;
                return;
            }
            gabi::call<void>(0x02674D78, gabi::ea(arg0));
            callRet0 = gabi::call<s32>(0x02660E04, (s32)arg0->field_0x0.get());
            callRet1 = gabi::call<s32>(0x02358510, gabi::load<s32>(callRet0 + 0x78), 0);
            if (callRet1 != 0 && gabi::call<s32>(0x02674070, gabi::ea(arg0)) == 0) {
                gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x1DC.get()); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x1D8.get());
                gabi::call<void>(0x025A1C70, (s32)gabi::ea(frame.get()->sp8), g_100958C0.get());
                arg0->field_0x1D0 = 1u;
            }
        }
        break;
    }
}

VERIFY(0x02674E64, func_02674E64);
