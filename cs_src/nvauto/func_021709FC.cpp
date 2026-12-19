#include "paintsplash.h"
#include "Class_021709FC.h"

static void func_021709FC(Class_021709FC* arg0)
{
    PAINTSPLASH_FUNC(0x021709FC, void, arg0);
    if ((s32)arg0->field_0x10.get() == 1) {
        gabi::call<s32>(0x0216EB2C, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x10.get() == 2) {
        gabi::call<s32>(0x0216ED5C, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x10.get() == 3) {
        gabi::call<s32>(0x0216F204, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x10.get() == 4) {
        gabi::call<s32>(0x0216F47C, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x10.get() == 5) {
        gabi::call<s32>(0x0217078C, gabi::ea(arg0));
    }
}

VERIFY(0x021709FC, func_021709FC);
