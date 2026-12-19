#include "paintsplash.h"
#include "Class_024159EC.h"

static s32 func_026320CC(Class_024159EC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026320CC, s32, arg0, arg1);
    u32 temp_r3;
    s32 temp_r0;

    temp_r0 = (s32)arg0->field_0x30.get();
    if (temp_r0 != 0 && (s32)arg0->field_0x34.get() - temp_r0 >> 2 != 0) {
        temp_r3 = gabi::load<u32>(gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x10) + 0x78);
        if (temp_r3 != 0u && gabi::load<s32>(gabi::load<s32>(temp_r3) + (arg1 << 8) + 0xBC) != -1) {
            return gabi::call<s32>(0x02358510, (s32)temp_r3, arg1);
        }
    }
    return 1;
}

VERIFY(0x026320CC, func_026320CC);
