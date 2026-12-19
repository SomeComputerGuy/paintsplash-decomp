#include "paintsplash.h"
#include "Class_02431944.h"

static void func_02431944(Class_02431944* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02431944, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::call<s32>(0x0241413C, (s32)arg0->field_0x28.get());
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02431944, func_02431944);
