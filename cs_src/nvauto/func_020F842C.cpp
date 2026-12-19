#include "paintsplash.h"
#include "Class_020F842C.h"

static void func_020F842C(Class_020F842C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020F842C, void, arg0, arg1);
    gabi::call<s32>(0x020F6940, gabi::ea(arg0), arg1 + 0x3C, arg1 + 0x4C, arg1 + 0x74, (s32)arg0->field_0xA4.get(), (s32)arg0->field_0x9C.get());
}

VERIFY(0x020F842C, func_020F842C);
