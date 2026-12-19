#include "paintsplash.h"
#include "Class_021922A8.h"

static void func_021922A8(Class_021922A8* arg0)
{
    PAINTSPLASH_FUNC(0x021922A8, void, arg0);
    if ((s32)arg0->field_0x1F48.get() & 1) {
        gabi::call<s32>(0x02191F68, gabi::ea(arg0), 1);
    }
    if ((s32)arg0->field_0x1F48.get() & 2) {
        gabi::call<s32>(0x02191F68, gabi::ea(arg0), 2);
    }
    if ((s32)arg0->field_0x1F48.get() & 4) {
        gabi::call<s32>(0x02191F68, gabi::ea(arg0), 4);
    }
    if ((s32)arg0->field_0x1F48.get() & 8) {
        gabi::call<s32>(0x02192064, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x1F48.get() & 0x10) {
        gabi::call<s32>(0x02192120, gabi::ea(arg0));
    }
}

VERIFY(0x021922A8, func_021922A8);
