#include "paintsplash.h"
#include "Class_02391AA0.h"

static void func_02391AA0(Class_02391AA0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02391AA0, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::call<s32>(0x0241413C, (s32)arg0->field_0x28.get());
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02391AA0, func_02391AA0);
