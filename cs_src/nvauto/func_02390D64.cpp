#include "paintsplash.h"
#include "Class_02390D64.h"

static void func_02390D64(Class_02390D64* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02390D64, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::call<s32>(0x0241413C, (s32)arg0->field_0x28.get());
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02390D64, func_02390D64);
