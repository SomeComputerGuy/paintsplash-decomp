#include "paintsplash.h"
#include "Class_0243C50C.h"

static void func_0243C534(Class_0243C50C* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0243C534, void, arg0, arg1, arg2);
    s32 callRet0;
    s32 callRet1;

    if ((s32)gabi::load<u8>(arg1) != 0x2F) {
        gabi::store<s8>(gabi::ea(arg0) + 0xB28, (s8)1);
        callRet0 = gabi::call<s32>(0xC00052E0, (s32)arg0->field_0x8.get(), gabi::ea(arg0) + 0xC, (s32)arg0->field_0x0.get(), arg1);
        gabi::store<s32>(gabi::ea(arg0) + 4, callRet0);
        return;
    }
    arg0->field_0xB28 = (s8)((s8)0);
    gabi::call<void>(0x0243C2FC, gabi::ea(arg0));
    if ((s32)arg0->field_0x4.get() == 0) {
        callRet1 = gabi::call<s32>(0xC0004468, (s32)arg0->field_0x8.get(), gabi::ea(arg0) + 0xC, arg1, gabi::ea(arg0) + 0xA90, arg2);
        gabi::store<s32>(gabi::ea(arg0) + 4, callRet1);
    }
}

VERIFY(0x0243C534, func_0243C534);
