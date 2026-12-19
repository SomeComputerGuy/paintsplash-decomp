#include "paintsplash.h"
#include "Class_02167C00.h"

static void func_02167B78(Class_02167C00* arg0)
{
    PAINTSPLASH_FUNC(0x02167B78, void, arg0);
    if ((s32)arg0->field_0x1.get() != 0) {
        gabi::call<s32>(0x02167944, gabi::ea(arg0));
        gabi::store<s32>(gabi::ea(arg0) + 0x18, 0);
        gabi::store<s32>(gabi::ea(arg0) + 0x28, 0);
        gabi::store<s32>(gabi::ea(arg0) + 0x2C, 0);
        gabi::store<s8>(gabi::ea(arg0) + 0xC6, (s8)0);
        gabi::store<s32>(gabi::ea(arg0) + 0x30, 0);
        gabi::store<s32>(gabi::ea(arg0) + 0x1C, 0);
        gabi::store<s32>(gabi::ea(arg0) + 0x14, 0);
        gabi::store<s32>(gabi::ea(arg0) + 0x34, 0);
        gabi::store<s8>(gabi::ea(arg0) + 0x44, (s8)0);
        gabi::store<s32>(gabi::ea(arg0) + 0x38, 7);
        gabi::store<s32>(gabi::ea(arg0) + 0x10, 0);
        gabi::store<s32>(gabi::ea(arg0) + 0x40, 0);
        gabi::store<s8>(gabi::ea(arg0) + 0xC4, (s8)0);
        gabi::store<s8>(gabi::ea(arg0) + 0xC5, (s8)0);
        gabi::store<s32>(gabi::ea(arg0) + 0x20, 0);
        gabi::call<s32>(0x02130294, gabi::ea(arg0));
    }
}

VERIFY(0x02167B78, func_02167B78);
