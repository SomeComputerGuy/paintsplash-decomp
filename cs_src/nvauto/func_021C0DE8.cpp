#include "paintsplash.h"
#include "Class_021C0DE8.h"

static void func_021C0DE8(Class_021C0DE8* arg0)
{
    PAINTSPLASH_FUNC(0x021C0DE8, void, arg0);
    if (((s32)arg0->field_0x2BB8.get() | (s32)arg0->field_0x2BBC.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x2BB8) != 0) {
        gabi::call<s32>(0x02163F3C, gabi::call<s32>(0x02166864, gabi::call<s32>(0x02134BE0, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x2BB8))));
    }
}

VERIFY(0x021C0DE8, func_021C0DE8);
