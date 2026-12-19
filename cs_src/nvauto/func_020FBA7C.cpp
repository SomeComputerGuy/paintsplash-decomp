#include "paintsplash.h"
#include "Class_020FBA7C.h"
#include "g_globals.h"

static void func_020FBA7C(Class_020FBA7C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020FBA7C, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        if (arg0->field_0x0.get() > 0xB && (s32)arg0->field_0x4.get() != 0) {
            gabi::call_ptr<void>(g_100B3338.get());
        }
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x020FBA7C, func_020FBA7C);
