#include "paintsplash.h"
#include "Class_026730F4.h"

static void func_02673040(Class_026730F4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02673040, void, arg0, arg1);
    u8 temp_r0;

    switch (arg1) {
    case 0:
        if (arg0->field_0x5.get() != arg0->field_0x4.get()) {
            gabi::call<s32>(0x02672E14, gabi::ea(arg0), 1);
            return;
        }
        return;
    case 1:
        if (gabi::call<s32>(0x02358510, gabi::load<s32>(gabi::call<s32>(0x02660E04, (s32)arg0->field_0x0.get()) + 0x78), 0) != 0) {
            temp_r0 = arg0->field_0x5.get();
            gabi::store<u8>(gabi::ea(arg0) + 4, temp_r0);
            gabi::store<s8>(gabi::ea(arg0) + 6, (s8)0);
            if (temp_r0 != 0) {
                gabi::call<s32>(0x0238DC20, gabi::call<s32>(0x02660E04, (s32)arg0->field_0x0.get()), 0x10095738, 0, 0);
            }
            gabi::call<s32>(0x02672E14, gabi::ea(arg0), 0);
        }
        break;
    }
}

VERIFY(0x02673040, func_02673040);
