#include "paintsplash.h"
#include "Class_0223E860.h"
#include "g_globals.h"

static void func_0223E860(Class_0223E860* arg0)
{
    PAINTSPLASH_FUNC(0x0223E860, void, arg0);
    if ((s32)arg0->field_0x1AC.get() != 0) {
        gabi::call<s32>(0x0235CFB0, (s32)arg0->field_0x16C.get(), g_10028C0C.get());
        arg0->field_0x1AC = 0u;
    }
}

VERIFY(0x0223E860, func_0223E860);
