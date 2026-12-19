#include "paintsplash.h"
#include "Class_0239B644.h"

static void func_0239B644(Class_0239B644* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0239B644, void, arg0, arg1, farg0);
    s32 temp_r3;

    temp_r3 = (s32)arg0->field_0xBC.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0239B4EC, temp_r3, arg1, farg0);
        arg0->field_0xC0 = (s8)((s8)1);
    }
}

VERIFY(0x0239B644, func_0239B644);
