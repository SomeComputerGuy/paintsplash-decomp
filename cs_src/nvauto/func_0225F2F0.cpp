#include "paintsplash.h"
#include "Class_0225F2F0.h"
#include "g_globals.h"

static void func_0225F2F0(Class_0225F2F0* arg0)
{
    PAINTSPLASH_FUNC(0x0225F2F0, void, arg0);
    if ((s32)arg0->field_0x658.get() == 0 && (s32)arg0->field_0x64C.get() != 0) {
        gabi::call<s32>(0x022B64E4, (s32)g_100B5EEC.get(), gabi::ea(arg0) + 0x64C);
    }
    gabi::store<u8>(gabi::ea(arg0) + 0x658, 0u);
    gabi::store<s32>(gabi::ea(arg0) + 0x650, -1);
    gabi::store<s32>(gabi::ea(arg0) + 0x64C, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x654, 0);
}

VERIFY(0x0225F2F0, func_0225F2F0);
