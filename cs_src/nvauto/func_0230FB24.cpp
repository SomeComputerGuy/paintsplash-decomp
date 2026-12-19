#include "paintsplash.h"
#include "Class_0230FB24.h"

static void func_0230FB24(Class_0230FB24* arg0)
{
    PAINTSPLASH_FUNC(0x0230FB24, void, arg0);
    if (gabi::call<s32>(0x02301B18, gabi::call<s32>(0x02306A78, gabi::ea(arg0))) == 0 && gabi::call<s32>(0x02301B48, gabi::call<s32>(0x02306A78, gabi::ea(arg0))) == 0) {
        arg0->field_0xC = 6;
    }
}

VERIFY(0x0230FB24, func_0230FB24);
