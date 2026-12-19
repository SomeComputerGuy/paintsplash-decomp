#include "paintsplash.h"
#include "Class_02354090.h"

static void func_02354090(Class_02354090* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02354090, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::call<s32>(0x0241406C, (s32)arg0->field_0x18.get());
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02354090, func_02354090);
