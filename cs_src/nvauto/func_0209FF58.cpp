#include "paintsplash.h"
#include "Class_0209FF58.h"

static void func_0209FF58(Class_0209FF58* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0209FF58, void, arg0, arg1);
    u32 temp_r11;
    s32 temp_r3_2;
    u32 temp_r3;

    if ((s32)arg0->field_0x56.get() == 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x10, 3);
        gabi::store<s8>(gabi::ea(arg0) + 0x168, (s8)1);
        gabi::call<s32>(0x020FBDD8, gabi::ea(arg0) + 0x58, arg1);
        temp_r3 = arg0->field_0x18.get();
        gabi::store<s32>(gabi::ea(arg0) + 0x68, gabi::load<s32>(temp_r3 + 0xB0));
        temp_r11 = gabi::load<u32>(temp_r3 + 0xD0);
        if (temp_r11 != 0u) {
            temp_r3_2 = gabi::call<s32>(0x020F7F44, (s32)temp_r3, (s32)arg0->field_0x148.get() - gabi::load<s32>(temp_r11) >> 2, gabi::ea(arg0) + 0x6C);
            gabi::store<s32>(gabi::ea(arg0) + 0x74, temp_r3_2 >> 0x14);
            gabi::store<s32>(gabi::ea(arg0) + 0x70, temp_r3_2 & 0xFFFFF);
            if ((s32)arg0->field_0xDC.get() != 0) {
                goto block_5;
            }
        } else {
            gabi::store<s32>(gabi::ea(arg0) + 0x6C, 0);
            gabi::store<s32>(gabi::ea(arg0) + 0x70, 0);
            gabi::store<s32>(gabi::ea(arg0) + 0x74, 0);
            if ((s32)arg0->field_0xDC.get() != 0) {
block_5:
                gabi::call<s32>(0x0209FF28, gabi::ea(arg0));
            }
        }
    }
}

VERIFY(0x0209FF58, func_0209FF58);
