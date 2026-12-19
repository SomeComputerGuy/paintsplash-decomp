#include "paintsplash.h"
#include "Class_0235B2B4.h"

static void func_0235B2B4(Class_0235B2B4* arg0)
{
    PAINTSPLASH_FUNC(0x0235B2B4, void, arg0);
    u32 temp_r3;
    s32 callRet0;

    if ((s32)arg0->field_0x48.get() != 0) {
        gabi::call<void>(0xC0004E18, (s32)arg0->field_0x54.get());
        if ((s32)arg0->field_0x40.get() == 0) {
            goto block_2;
        }
        goto block_4;
    }
    gabi::call<void>(0xC0004E48, (s32)arg0->field_0x58.get());
    if ((s32)arg0->field_0x40.get() != 0) {
block_4:
        temp_r3 = arg0->field_0x8.get();
        callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x1C), temp_r3, (s32)arg0->field_0x40.get(), -0x1000);
        gabi::store<s32>(gabi::ea(arg0) + 0x3C, callRet0);
        return;
    }
block_2:
    arg0->field_0x3C = 0;
}

VERIFY(0x0235B2B4, func_0235B2B4);
