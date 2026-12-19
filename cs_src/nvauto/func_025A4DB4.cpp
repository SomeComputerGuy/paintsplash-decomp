#include "paintsplash.h"
#include "Class_025A4DB4.h"

static void func_025A4DB4(Class_025A4DB4* arg0, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x025A4DB4, void, arg0, farg0, farg1, farg2);
    gabi::store<f32>(gabi::ea(arg0) + 0x34, farg0);
    gabi::store<f32>(gabi::ea(arg0) + 0x38, farg1);
    gabi::store<s8>(gabi::ea(arg0) + 0x31, (s8)1);
    gabi::store<f32>(gabi::ea(arg0) + 0x3C, farg2);
    gabi::store<s8>(gabi::ea(arg0) + 0x4C, (s8)1);
}

VERIFY(0x025A4DB4, func_025A4DB4);
