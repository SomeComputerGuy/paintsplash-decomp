#include "paintsplash.h"
#include "Class_022A83D0.h"

static void func_022A7488(Class_022A83D0* arg0)
{
    PAINTSPLASH_FUNC(0x022A7488, void, arg0);
    s32 temp_r3;

    temp_r3 = (s32)arg0->field_0x0.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0225BB58, temp_r3);
    }
}

VERIFY(0x022A7488, func_022A7488);
