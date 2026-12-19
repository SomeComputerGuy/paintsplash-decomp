#include "paintsplash.h"
#include "Class_0231DB24.h"

static void func_0231DB24(Class_0231DB24* arg0)
{
    PAINTSPLASH_FUNC(0x0231DB24, void, arg0);
    if (gabi::load<u32>(gabi::call<s32>(0x0225B5D8, gabi::ea(arg0)) + 0x18) >> 7 & 1 && gabi::call<s32>(0x0231BCC0, gabi::ea(arg0)) != 0) {
        gabi::call<s32>(0x0231B9D8, gabi::ea(arg0), 2);
    }
    arg0->field_0xA64 = (s8)((s8)1);
}

VERIFY(0x0231DB24, func_0231DB24);
