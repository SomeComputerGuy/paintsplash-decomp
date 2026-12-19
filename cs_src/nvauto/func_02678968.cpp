#include "paintsplash.h"
#include "Class_02679590.h"

static void func_02678968(Class_02679590* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02678968, void, arg0, arg1);
    s32 temp_r9;
    s32 callRet0;
    s32 callRet1;

    switch (arg1) {
    case 1:
        temp_r9 = (s32)arg0->field_0x24.get();
        if (temp_r9 != 0x28) {
            gabi::store<s32>(gabi::ea(arg0) + 0x18, temp_r9);
            gabi::store<s32>(gabi::ea(arg0) + 0x1C, (s32)arg0->field_0x28.get());
            gabi::store<u8>(gabi::ea(arg0) + 0x14, arg0->field_0x20.get());
            gabi::call<void>(0x026783AC, gabi::ea(arg0), 3);
            return;
        }
        return;
    case 0:
        if ((u32)(s32)arg0->field_0x24.get() != (u32)(s32)arg0->field_0x18.get()) {
            gabi::call<void>(0x026783AC, gabi::ea(arg0), 2);
            return;
        }
        if ((s32)arg0->field_0x30.get() >= 0) {
            gabi::call<void>(0x02678858, gabi::ea(arg0));
            return;
        }
        break;
    case 3:
        callRet0 = gabi::call<s32>(0x026320CC, (s32)arg0->field_0x0.get(), 0);
        if (callRet0 != 0) {
            gabi::call<void>(0x026783AC, gabi::ea(arg0), 0);
            return;
        }
        break;
    case 2:
        callRet1 = gabi::call<s32>(0x026320CC, (s32)arg0->field_0x0.get(), 0);
        if (callRet1 != 0) {
            gabi::call<void>(0x026783AC, gabi::ea(arg0), 1);
        }
        break;
    }
}

VERIFY(0x02678968, func_02678968);
