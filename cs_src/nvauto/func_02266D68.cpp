#include "paintsplash.h"
#include "Class_02266DCC.h"

static void func_02266D68(Class_02266DCC* arg0)
{
    PAINTSPLASH_FUNC(0x02266D68, void, arg0);
    s32 temp_r3;

    temp_r3 = (s32)arg0->field_0x8A4.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0226BF60, temp_r3);
        arg0->field_0x538 = (s32)((s32)((s32)arg0->field_0x538.get() & 0xFBFFFFFFu));
        gabi::call<s32>(0x0225C970, gabi::ea(arg0));
        gabi::call<s32>(0x02380AD8, gabi::call<s32>(0x0225A598, gabi::ea(arg0)) + 0x28);
        gabi::call<s32>(0x0225DF18, gabi::ea(arg0));
    }
}

VERIFY(0x02266D68, func_02266D68);
