#include "paintsplash.h"
#include "Class_10044E4C.h"

static void func_02419A24(Class_10044E4C* arg0)
{
    PAINTSPLASH_FUNC(0x02419A24, void, arg0);
    s32 var_r29;
    s32 var_r31;
    u32 temp_r30;
    u32 temp_r9;

    gabi::call<void>(0x0263198C, gabi::ea(arg0) + 0x20);
    var_r29 = 0;
    if ((s32)arg0->field_0x14C.get() > 0) {
        var_r31 = 0;
        do {
            temp_r30 = (u32)((s32)arg0->field_0x148.get() + var_r31);
            gabi::call<void>(0x0263198C, (s32)(temp_r30 + 0x10));
            temp_r9 = gabi::load<u32>(temp_r30 + 4);
            if (temp_r9 != 0u) {
                gabi::store<u8>(temp_r9 + 0x84, (u8)(gabi::load<u8>(temp_r9 + 0x84) & 0xF7));
            }
            var_r29 += 1;
            var_r31 += 0x110;
        } while (var_r29 < (s32)arg0->field_0x14C.get());
    }
}

VERIFY(0x02419A24, func_02419A24);
