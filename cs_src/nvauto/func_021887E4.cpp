#include "paintsplash.h"
#include "Class_021887E4.h"

static void func_021887E4(Class_021887E4* arg0)
{
    PAINTSPLASH_FUNC(0x021887E4, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::ea(arg0) + 0x288;
    if (gabi::call<s32>(0x021864FC) != 0) {
        gabi::call<s32>(0x02631F64, temp_r3, 0x1001EE64, 0, 0, 0);
        arg0->field_0x8D0 = (s8)((s8)0);
        gabi::call<s32>(0x026318A8, gabi::ea(arg0) + 0x288, 0x1001EE58);
        return;
    }
    gabi::call<s32>(0x02631F64, temp_r3, 0x1001EE70, 0, 0, 0);
    arg0->field_0x1F34 = (s32)((s32)((s32)arg0->field_0x1F34.get() & 0xFFFFDFFFu));
}

VERIFY(0x021887E4, func_021887E4);
