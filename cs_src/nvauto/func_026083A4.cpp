#include "paintsplash.h"
#include "Class_026083A4.h"

static void func_026083A4(Class_026083A4* arg0)
{
    PAINTSPLASH_FUNC(0x026083A4, void, arg0);
    if ((s32)arg0->field_0x10C.get() == -1) {
        gabi::call<s32>(0x026303B4, gabi::ea(arg0) + 0x10);
        gabi::call<s32>(0x02607A30, gabi::ea(arg0) + 0x10, 0x1008DB40, 0x1008DB30, 0x1008DB48, -1, 1, 0);
        gabi::call<s32>(0x02607A30, gabi::ea(arg0) + 0x10, 0x1008DB38, 0x1008DB6C, 0x1008DB58, (s32)arg0->field_0xC.get(), 0, 0);
        gabi::call<s32>(0x0263198C, gabi::ea(arg0) + 0x10);
        gabi::call<s32>(0x02608218, gabi::ea(arg0), 0);
    }
}

VERIFY(0x026083A4, func_026083A4);
