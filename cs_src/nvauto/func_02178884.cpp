#include "paintsplash.h"
#include "Class_02178884.h"

static void func_02178884(Class_02178884* arg0)
{
    PAINTSPLASH_FUNC(0x02178884, void, arg0);
    s32 temp_r10;
    s32 temp_r30;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;

    if ((s32)arg0->field_0x9.get() != 0) {
        temp_r30 = gabi::ea(arg0) + 0x18;
        if ((s32)arg0->field_0x68.get() != 0x13) {
            temp_r3 = gabi::load<u32>((s32)arg0->field_0x64.get() * 4 + temp_r30);
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x24), temp_r3);
            temp_r10 = (s32)arg0->field_0x68.get();
            gabi::store<s32>(gabi::ea(arg0) + 0x64, temp_r10);
            temp_r3_2 = gabi::load<u32>(temp_r10 * 4 + temp_r30);
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x1C), temp_r3_2);
            arg0->field_0x68 = 0x13;
        }
        temp_r3_3 = gabi::load<u32>((s32)arg0->field_0x64.get() * 4 + temp_r30);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 4) + 0x44), temp_r3_3);
    }
}

VERIFY(0x02178884, func_02178884);
