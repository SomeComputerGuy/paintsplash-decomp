#include "paintsplash.h"
#include "Class_100AF5A4.h"

static void func_02711E28(Class_100AF5A4* arg0)
{
    PAINTSPLASH_FUNC(0x02711E28, void, arg0);
    gabi::store<s32>(gabi::ea(arg0) + 0x64, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x8C, 1);
    gabi::store<s32>(gabi::ea(arg0) + 0x70, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x88, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x74, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x48, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x60, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x4C, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x58, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x50, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x6C, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x84, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x78, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x7C, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x80, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x68, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x5C, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x54, 0);
    gabi::call<s32>(0x0272E7A0, gabi::ea(arg0));
}

VERIFY(0x02711E28, func_02711E28);
