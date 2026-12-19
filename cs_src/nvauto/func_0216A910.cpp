#include "paintsplash.h"
#include "Class_0216A910.h"

static void func_0216A910(Class_0216A910* arg0)
{
    PAINTSPLASH_FUNC(0x0216A910, void, arg0);
    s32 temp_r3;

    gabi::call<s32>(0x021302F0, gabi::ea(arg0) + 8);
    gabi::call<s32>(0x0216A8C0, gabi::ea(arg0));
    if ((s32)arg0->field_0x471.get() != 0) {
        temp_r3 = gabi::call<s32>(0x02169084, 0, (s32)arg0->field_0x14.get());
        gabi::store<s32>(gabi::ea(arg0) + 0x448, temp_r3);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x3C));
    }
    gabi::store<s8>(gabi::ea(arg0) + 0x470, (s8)0);
    gabi::store<s8>(gabi::ea(arg0) + 0x46F, (s8)0);
    gabi::store<s8>(gabi::ea(arg0) + 0x46C, (s8)0);
    gabi::store<s8>(gabi::ea(arg0) + 0x46E, (s8)0);
    gabi::store<s32>(gabi::ea(arg0) + 0x450, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x454, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x458, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x45C, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x460, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x464, 0);
    gabi::store<s8>(gabi::ea(arg0) + 0x46D, (s8)0);
}

VERIFY(0x0216A910, func_0216A910);
