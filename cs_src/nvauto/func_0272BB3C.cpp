#include "paintsplash.h"
#include "Class_0272BB3C.h"

static void func_0272BB3C(Class_0272BB3C* arg0)
{
    PAINTSPLASH_FUNC(0x0272BB3C, void, arg0);
    gabi::store<s32>(gabi::ea(arg0) + 0x58, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x44, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0xC, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x3C, 0);
    gabi::store<s8>(gabi::ea(arg0) + 0x30, (s8)0);
    gabi::store<s32>(gabi::ea(arg0) + 0x34, 0);
    gabi::store<s32>(gabi::ea(arg0) + 8, 0);
    gabi::store<s16>(gabi::ea(arg0) + 0x5C, (s16)0);
    gabi::store<s32>(gabi::ea(arg0) + 0x38, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x50, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x40, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x54, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x48, 0);
    gabi::call<s32>(0x0274DF3C, gabi::ea(arg0) + 0x60, 9);
    gabi::call<s32>(0x0274DF3C, gabi::ea(arg0) + 0x84, 6);
    arg0->field_0x9C = 0;
}

VERIFY(0x0272BB3C, func_0272BB3C);
