#include "paintsplash.h"
#include "Class_0236C2D4.h"

static void func_0236C2D4(Class_0236C2D4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0236C2D4, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::call<s32>(0x0241413C, (s32)arg0->field_0x0.get());
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x0236C2D4, func_0236C2D4);
