#include "paintsplash.h"
#include "Class_025A0910.h"

static void func_026970A8(Class_025A0910* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026970A8, void, arg0, arg1, arg2);
    if ((s32)arg0->field_0x10.get() != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0xC.get() + 0x1C), gabi::ea(arg0));
    }
    gabi::store<s32>(gabi::ea(arg0) + 0x14, arg1);
    gabi::store<s32>(gabi::ea(arg0) + 0x1C, arg2);
    gabi::store<u8>(gabi::ea(arg0) + 0x10, 1u);
    gabi::store<s32>(gabi::ea(arg0) + 0x18, arg1);
}

VERIFY(0x026970A8, func_026970A8);
