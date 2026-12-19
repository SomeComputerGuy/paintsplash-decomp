#include "paintsplash.h"
#include "Class_022D82D0.h"

static s32 func_022D82D0(Class_022D82D0* arg0)
{
    PAINTSPLASH_FUNC(0x022D82D0, s32, arg0);
    if ((s32)arg0->field_0x1.get() == 0) {
        if (gabi::call<s32>(0x0233A9A8, (s32)arg0->field_0x4.get()) == 0) {
            return 0;
        }
        if ((s32)arg0->field_0x0.get() == 0 && gabi::load<s32>((s32)arg0->field_0x4.get() + 0x27C) != 0) {
            arg0->field_0x0 = 1u;
        }
        return 1;
    }
    return 1;
}

VERIFY(0x022D82D0, func_022D82D0);
