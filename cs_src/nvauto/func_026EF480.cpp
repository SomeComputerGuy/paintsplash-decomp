#include "paintsplash.h"
#include "Class_026EF4F8.h"

static void func_026EF480(Class_026EF4F8* arg0)
{
    PAINTSPLASH_FUNC(0x026EF480, void, arg0);
    gabi::call<void>(0x026EF054, gabi::ea(arg0));
    if ((s32)arg0->field_0x184.get() != 0) {
        arg0->field_0x186 = (s8)((s8)1);
        gabi::call<void>(0x026EF14C, gabi::ea(arg0));
        gabi::call<void>(0x026EF1CC, gabi::ea(arg0));
        gabi::call<void>(0x026EF3D0, gabi::ea(arg0));
        arg0->field_0x1A0 = 0;
        gabi::call<void>(0xC0004790, gabi::ea(arg0));
        gabi::store<u8>(gabi::ea(arg0) + 0x184, 0u); gabi::store<s8>(gabi::ea(arg0) + 0x24, (s8)0);
    }
}

VERIFY(0x026EF480, func_026EF480);
