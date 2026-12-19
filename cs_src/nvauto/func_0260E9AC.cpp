#include "paintsplash.h"
#include "Class_1008FF0C.h"

static void func_0260E9AC(Class_1008FF0C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0260E9AC, void, arg0, arg1);
    u32 temp_r3;

    if (gabi::ea(arg0) != 0) {
        arg0->field_0x34 = 0x1008FF0C;
        gabi::call<void>(0x0260E7E0, gabi::ea(arg0));
        gabi::call<void>(0x0260E8A4, gabi::ea(arg0));
        gabi::call<void>(0x0260E93C, (s32)arg0->field_0x1B0.get(), 3);
        gabi::call<void>(0x02635B58, (s32)arg0->field_0x68.get(), 3);
        gabi::call<void>(0x026176D8, (s32)arg0->field_0x60.get(), 3);
        temp_r3 = arg0->field_0x5C.get();
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x14), temp_r3, 3);
        }
        gabi::call<void>(0x02426760, (s32)arg0->field_0x58.get(), 3);
        gabi::call<void>(0x0262FB98, (s32)arg0->field_0x54.get(), 3);
        gabi::call<void>(0x0262FB98, (s32)arg0->field_0x50.get(), 3);
        gabi::call<void>(0x025E05A0, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<void>(0x02414164, gabi::ea(arg0));
        }
    }
}

VERIFY(0x0260E9AC, func_0260E9AC);
