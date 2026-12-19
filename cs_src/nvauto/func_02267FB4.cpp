#include "paintsplash.h"
#include "Class_02267FB4.h"

static void func_02267FB4(Class_02267FB4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02267FB4, void, arg0, arg1);
    s32 callRet0;

    gabi::call<void>(0x02262260, gabi::ea(arg0), 0);
    if (!(arg0->field_0x528.get() >> 0x1C & 1) && gabi::call<s32>(0x0225A580, gabi::ea(arg0)) != 0) {
        callRet0 = gabi::call<s32>(0x02252088, gabi::ea(arg0) + 0x844, 0x800000);
        if (callRet0 != 0) {
            gabi::call<void>(0x022524A4, gabi::ea(arg0) + 0x844, 0x800000, 0);
            gabi::call<void>(0x02263F40, gabi::ea(arg0), 1);
        }
        gabi::call<s32>(0x02271240, gabi::ea(arg0) + 0x67C);
        gabi::call<void>(0x0226E28C, (s32)arg0->field_0x940.get());
        arg0->field_0x538 = (s32)((s32)((s32)arg0->field_0x538.get() & 0xFFFFFFEFu));
        gabi::call<void>(0x02260238, gabi::ea(arg0));
        gabi::call<void>(0x0225C970, gabi::ea(arg0));
        gabi::call<void>(0x0225DF18, gabi::ea(arg0));
        if (arg1 != 0 && (s32)gabi::load<u8>(arg1) != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x974.get() + 0x10C), gabi::ea(arg0), arg1, 0, 0);
        }
        gabi::call<void>(0x0225A598, gabi::ea(arg0));
        gabi::call<void>(0x021C7BCC, (s32)gabi::cpu->r[3]);
    }
}

VERIFY(0x02267FB4, func_02267FB4);
