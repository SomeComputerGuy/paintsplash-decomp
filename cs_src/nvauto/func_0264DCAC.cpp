#include "paintsplash.h"
#include "Class_0264D990.h"

static void func_0264DCAC(Class_0264D990* arg0)
{
    PAINTSPLASH_FUNC(0x0264DCAC, void, arg0);
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 8);
    if ((s32)gabi::load<u8>(callRet0 + 0xA1) != 0 && (s32)arg0->field_0x18.get() != 0 && gabi::call<s32>(0x0264DB5C, gabi::ea(arg0)) == 0) {
        if ((s32)arg0->field_0x1C.get() != 0) {
            if (arg0->field_0x3C.get() >= 0x10) {
                gabi::call<void>(0x0264DB64, gabi::ea(arg0), (s32)arg0->field_0x18.get(), (s32)arg0->field_0x34.get(), (s32)arg0->field_0x40.get());
                arg0->field_0x18 = 0;
                return;
            }
            gabi::call<void>(0x0264DB64, gabi::ea(arg0), (s32)arg0->field_0x18.get(), gabi::ea(arg0) + 0x24, (s32)arg0->field_0x40.get());
            arg0->field_0x18 = 0;
            return;
        }
        gabi::call<void>(0x0264DB64, gabi::ea(arg0), (s32)arg0->field_0x18.get(), 0, (s32)arg0->field_0x40.get());
        arg0->field_0x18 = 0;
    }
}

VERIFY(0x0264DCAC, func_0264DCAC);
