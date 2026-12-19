#include "paintsplash.h"
#include "Class_02267974.h"

static void func_02267974(Class_02267974* arg0)
{
    PAINTSPLASH_FUNC(0x02267974, void, arg0);
    s32 temp_r3;

    temp_r3 = (s32)arg0->field_0x930.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x022590BC, temp_r3, 3);
        arg0->field_0x930 = 0;
    }
}

VERIFY(0x02267974, func_02267974);
