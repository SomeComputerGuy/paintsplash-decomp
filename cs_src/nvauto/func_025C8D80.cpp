#include "paintsplash.h"
#include "Class_025C8D80.h"

static s32 func_025C8D80(Class_025C8D80* arg0)
{
    PAINTSPLASH_FUNC(0x025C8D80, s32, arg0);
    s32 temp_r3;

    if ((s32)arg0->mReady0x4.get() == 0) {
        gabi::call<void>(0x025C8698, gabi::ea(arg0));
    }
    gabi::call<void>(0xC0004898, (s32)arg0->field_0x38.get(), 0, 0x8000);
    gabi::call<void>(0x025C8D0C, gabi::ea(arg0));
    temp_r3 = gabi::call<s32>(0xC0005420, (s32)arg0->mMicResult0x8.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x20, temp_r3);
    if (temp_r3 != 0) {
        return 0;
    }
    gabi::store<s32>(gabi::ea(arg0) + 0x34, 0); gabi::store<s32>(gabi::ea(arg0) + 0x3C, 0); gabi::store<s32>(gabi::ea(arg0) + 0x2C, 0);
    return 1;
}

VERIFY(0x025C8D80, func_025C8D80);
