#include "paintsplash.h"
#include "Class_026EC034.h"

static s32 func_026EC034(Class_026EC034* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x026EC034, s32, arg0, arg1, arg2, arg3);
    s32 temp_r30;

    if ((s32)arg0->field_0x38.get() != 0) {
        return 0;
    }
    temp_r30 = gabi::call<s32>(0x026EBFE0, gabi::ea(arg0), arg1);
    gabi::call<s32>(0x026D2850, gabi::ea(arg0) + 8, arg2, arg3, 0x2C);
    gabi::store<s32>(gabi::ea(arg0) + 0x34, arg3 - temp_r30);
    gabi::store<u8>(gabi::ea(arg0) + 0x38, 1u);
    return 1;
}

VERIFY(0x026EC034, func_026EC034);
