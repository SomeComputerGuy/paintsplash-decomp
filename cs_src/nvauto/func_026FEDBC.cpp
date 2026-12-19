#include "paintsplash.h"
#include "Class_026FF4A0.h"

static s32 func_026FEDBC(Class_026FF4A0* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x026FEDBC, s32, arg0, arg1, arg2, arg3);
    gabi::store<s32>(arg1 + 4, (s32)arg0->field_0x1E4.get());
    gabi::store<s32>(arg1 + 0x80, (s32)arg0->field_0x1E8.get());
    gabi::store<s32>(arg1 + 0x7C, gabi::load<s32>(arg2 + 8));
    gabi::store<s32>(arg1 + 8, gabi::load<s32>(arg2 + 4));
    arg0->field_0x498 = (s32)((s32)arg0->field_0x1E4.get() * (gabi::load<s32>(arg2 + 8) + 1));
    if ((s32)arg0->field_0x1C8.get() == 2) {
        if (gabi::call<s32>(0x026FECCC, gabi::ea(arg0), arg3, gabi::ea(arg0) + 0x1C8, gabi::ea(arg0) + 0x28C, arg1 + 0x12) == 0) {
            return 0;
        }
        gabi::store<s8>(arg1 + 0x10, (s8)1);
        return 1;
    }
    return 1;
}

VERIFY(0x026FEDBC, func_026FEDBC);
