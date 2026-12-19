#include "paintsplash.h"
#include "Class_10088290.h"

static void func_025CE144(Class_10088290* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025CE144, void, arg0, farg0);
    if (gabi::call<s32>(0x025D8B7C, gabi::ea(arg0)) == 0) {
        if ((s32)arg0->mFlag0x72.get() != 0) {
            gabi::call<s32>(0x025CDD24, gabi::ea(arg0), farg0);
            gabi::call<s32>(0x025D9DD4, gabi::ea(arg0));
            return;
        }
        gabi::call<s32>(0x025DA600, gabi::ea(arg0), farg0);
    }
}

VERIFY(0x025CE144, func_025CE144);
