#include "paintsplash.h"
#include "Class_026D3B74.h"

static void func_026D2B34(Class_026D3B74* arg0)
{
    PAINTSPLASH_FUNC(0x026D2B34, void, arg0);
    s32 temp_r3;

    temp_r3 = (s32)arg0->field_0x0.get();
    if (temp_r3 != 0) {
        gabi::call<void>(0x026D2B20, temp_r3);
        arg0->field_0x0 = 0;
    }
    gabi::store<s8>(gabi::ea(arg0) + 9, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 8, (s8)0x2F);
}

VERIFY(0x026D2B34, func_026D2B34);
