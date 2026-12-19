#include "paintsplash.h"
#include "Class_022BF034.h"

static void func_022BF034(Class_022BF034* arg0)
{
    PAINTSPLASH_FUNC(0x022BF034, void, arg0);
    gabi::call<void>(0x022B8138, (s32)arg0->field_0x784C.get());
    gabi::call<void>(0x022BA7DC, (s32)arg0->field_0x784C.get());
    gabi::call<void>(0x022BA83C, (s32)arg0->field_0x784C.get());
    gabi::call<void>(0x022BBA94, gabi::ea(arg0), 0xB, 1);
    gabi::call<void>(0x022BBA94, gabi::ea(arg0), 0xC, 1);
    if ((s32)arg0->field_0x7849.get() != 0) {
        gabi::call<void>(0x022BBA94, gabi::ea(arg0), 1, 1);
        gabi::call<void>(0x022BBA94, gabi::ea(arg0), 2, 1);
        gabi::call<void>(0x022BBA94, gabi::ea(arg0), 3, 1);
        gabi::call<void>(0x022BBA94, gabi::ea(arg0), 4, 1);
        gabi::call<void>(0x022BBA94, gabi::ea(arg0), 5, 1);
    }
    gabi::store<s8>(gabi::ea(arg0) + 0x7955, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x79D5, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x7953, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x7954, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x7850, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x7910, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x7952, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x7951, (s8)0);
}

VERIFY(0x022BF034, func_022BF034);
