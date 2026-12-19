#include "paintsplash.h"
#include "Class_022F7348.h"

static void func_022F701C(Class_022F7348* arg0)
{
    PAINTSPLASH_FUNC(0x022F701C, void, arg0);
    s32 var_r30;

    gabi::store<s32>(gabi::ea(arg0) + 8, 5); var_r30 = 0; gabi::store<s32>(gabi::ea(arg0) + 0x14, 1); gabi::store<s32>(gabi::ea(arg0) + 0x80, 1); gabi::store<s32>(gabi::ea(arg0) + 0x38, 2); gabi::store<s32>(gabi::ea(arg0) + 0x20, 0); gabi::store<s32>(gabi::ea(arg0) + 0x24, 1); gabi::store<s32>(gabi::ea(arg0) + 0x10, 8); gabi::store<s32>(gabi::ea(arg0) + 0xC, 8); gabi::store<s32>(gabi::ea(arg0) + 0x3C, 0); gabi::store<u32>(gabi::ea(arg0) + 0x18, 1u); gabi::store<s32>(gabi::ea(arg0) + 0x84, 0); gabi::store<s32>(gabi::ea(arg0) + 0x88, 1); gabi::store<s32>(gabi::ea(arg0) + 0x7C, 0); gabi::store<s32>(gabi::ea(arg0) + 0x1C, 0x1A);
    gabi::call<void>(0xC0004E40, gabi::ea(arg0) + 8, (s32)gabi::cpu->r[4], (s32)gabi::cpu->r[5], (s32)gabi::cpu->r[6]);
    gabi::call<void>(0xC0004F68, gabi::ea(arg0) + 8);
    arg0->field_0x2C = 0x10034E00;
    if (arg0->field_0x18.get() > 1) {
        var_r30 = (s32)arg0->field_0x48.get() + 0x10034E00;
    }
    arg0->field_0x34 = (s32)(var_r30);
    gabi::call<void>(0xC0004F38, gabi::ea(arg0) + 0xA4, 0, 1);
}

VERIFY(0x022F701C, func_022F701C);
