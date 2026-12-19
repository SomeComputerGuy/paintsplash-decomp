#include "paintsplash.h"
#include "Class_026FF4A0.h"

static void func_026FEC7C(Class_026FF4A0* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026FEC7C, void, arg0, arg1, arg2);
    gabi::store<s32>(arg1 + 4, (s32)arg0->field_0x1F0.get());
    gabi::store<s32>(arg1 + 0x80, (s32)arg0->field_0x1EC.get());
    gabi::store<s32>(arg1 + 0x7C, gabi::load<s32>(arg2));
    if ((s32)arg0->field_0x1D0.get() == 0) {
        gabi::store<s8>(arg1 + 0x78, (s8)1);
        arg0->field_0x498 = 0;
        return;
    }
    gabi::store<s32>(arg1 + 0x74, gabi::load<s32>(arg1 + 0x74) + 1);
    arg0->field_0x498 = (s32)((s32)arg0->field_0x1D4.get());
}

VERIFY(0x026FEC7C, func_026FEC7C);
