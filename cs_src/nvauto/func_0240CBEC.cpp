#include "paintsplash.h"
#include "Class_0240F9AC.h"
#include "g_globals.h"

static void func_0240CBEC(Class_0240F9AC* arg0)
{
    PAINTSPLASH_FUNC(0x0240CBEC, void, arg0);
    if (arg0->field_0x378.get() != g_10043948.get()) {
        arg0->field_0x376 = 1u;
    }
    if (gabi::call<s32>(0x0240A584, gabi::ea(arg0)) == 0 && (s32)arg0->field_0x376.get() != 0) {
        gabi::call<s32>(0x0240A610, gabi::ea(arg0));
    }
}

VERIFY(0x0240CBEC, func_0240CBEC);
