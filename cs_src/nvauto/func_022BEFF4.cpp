#include "paintsplash.h"
#include "Class_022BC680.h"

static void func_022BEFF4(Class_022BC680* arg0)
{
    PAINTSPLASH_FUNC(0x022BEFF4, void, arg0);
    arg0->field_0x7952 = (s8)((s8)0);
    gabi::call<s32>(0x022BA5A0, (s32)arg0->field_0x784C.get());
    gabi::call<s32>(0x022BA81C, (s32)arg0->field_0x784C.get());
}

VERIFY(0x022BEFF4, func_022BEFF4);
