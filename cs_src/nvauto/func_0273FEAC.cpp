#include "paintsplash.h"
#include "Class_0273FEAC.h"

static void func_0273FEAC(Class_0273FEAC* arg0)
{
    PAINTSPLASH_FUNC(0x0273FEAC, void, arg0);
    gabi::store<s32>(gabi::ea(arg0) + 0xC, gabi::ea(arg0) + 4);
    gabi::store<s32>(gabi::ea(arg0) + 0x10, gabi::ea(arg0) + 8);
    gabi::store<s32>(gabi::ea(arg0) + 0x1C, gabi::ea(arg0) + 0x14);
    gabi::store<s32>(gabi::ea(arg0) + 0x20, gabi::ea(arg0) + 0x18);
    gabi::store<s32>(gabi::ea(arg0) + 0x2C, gabi::ea(arg0) + 0x24);
    gabi::store<s32>(gabi::ea(arg0) + 0x30, gabi::ea(arg0) + 0x28);
    gabi::store<s32>(gabi::ea(arg0) + 0x18, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x14, 0);
    gabi::store<s32>(gabi::ea(arg0) + 4, 0);
    gabi::store<s32>(gabi::ea(arg0) + 8, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x28, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x24, 0);
}

VERIFY(0x0273FEAC, func_0273FEAC);
