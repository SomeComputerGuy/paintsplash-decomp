#include "paintsplash.h"
#include "Class_020AC6CC.h"
#include "g_globals.h"

static void func_020AC63C(Class_020AC6CC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020AC63C, void, arg0, arg1);
    s32 temp_r3;

    if (gabi::ea(arg0) != 0) {
        if ((s32)arg0->field_0x2C_u8.get() != 0) {
            gabi::call_ptr<void>(g_100B3338.get(), (s32)arg0->field_0x30.get());
        }
        temp_r3 = (s32)arg0->field_0x40.get();
        if (temp_r3 != 0) {
            gabi::call<void>(0x020F6A54, temp_r3);
        }
        gabi::call<void>(0x020A66F8, gabi::ea(arg0) + 0x10, 2);
        gabi::call<void>(0x020FBA7C, gabi::ea(arg0), 2);
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x020AC63C, func_020AC63C);
