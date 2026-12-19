#include "paintsplash.h"
#include "Class_020A572C.h"

static s32 func_020A572C(Class_020A572C* arg0)
{
    PAINTSPLASH_FUNC(0x020A572C, s32, arg0);
    s32 var_r12;
    u32 temp_r10;

    if ((s32)arg0->field_0x10.get() == 0) {
        temp_r10 = arg0->field_0x78.get();
        if (gabi::load<s32>(temp_r10 + 0x48) & 0x80000000u) {
            return (s32)arg0->field_0x158.get();
        }
        if (gabi::call<s32>(0x020A7280, (s32)(temp_r10 + 0x3C)) != 0) {
            if (gabi::call<s32>(0x020F8968, (s32)arg0->field_0x78.get()) != 0) {
                var_r12 = 0;
                if (gabi::load<s32>(arg0->field_0x78.get() + 0xA4) != 0) {
                    var_r12 = 1;
                }
                return gabi::load<s32>(var_r12 * 4 + (s32)arg0->field_0x14C.get());
            }
            return (s32)arg0->field_0x160.get();
        }
        return 0;
    }
    return 0;
}

VERIFY(0x020A572C, func_020A572C);
