#include "paintsplash.h"
#include "Class_02120EBC.h"
#include "g_globals.h"

struct Frame_02120EBC {
    u8 sp8[0x10];
};

static s32 func_02120EBC(Class_02120EBC* arg0)
{
    PAINTSPLASH_FUNC(0x02120EBC, s32, arg0);
    gabi::Local<Frame_02120EBC> frame;
    s32 temp_r3;

    if ((s32)arg0->field_0x9.get() == 0 || (gabi::call<void>(0x0212EB84, (s32)arg0->field_0x14.get(), (s32)gabi::ea(frame.get()->sp8)), gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)), (temp_r3 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3])), gabi::call<s32>(0x021B69FC, temp_r3) == 0 != 0) || gabi::call<s32>(0x021B6A30, temp_r3) != 0) {
        return 1;
    }
    return !(arg0->field_0x24.get() > g_100165B4.get());
}

VERIFY(0x02120EBC, func_02120EBC);
