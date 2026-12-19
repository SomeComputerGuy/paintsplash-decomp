#include "paintsplash.h"
#include "Class_024294D4.h"

static void func_024294D4(Class_024294D4* arg0)
{
    PAINTSPLASH_FUNC(0x024294D4, void, arg0);
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = (s32)arg0->field_0x134.get();
    gabi::store<s32>(gabi::ea(arg0) + 0x58, -1);
    gabi::store<s32>(gabi::ea(arg0) + 0x130, 0);
    if (temp_r4 != -1) {
        gabi::call<s32>(0x02425824, gabi::load<s32>(gabi::call<s32>(0x02130128, gabi::ea(arg0), temp_r4)));
        gabi::call<s32>(0x0242520C, gabi::load<s32>(gabi::call<s32>(0x02130128, gabi::ea(arg0), (s32)arg0->field_0x134.get())));
        arg0->field_0x134 = -1;
    }
    temp_r4_2 = (s32)arg0->field_0x138.get();
    if (temp_r4_2 != -1 && (s32)gabi::load<u8>(gabi::load<s32>(gabi::call<s32>(0x02130128, gabi::ea(arg0), temp_r4_2)) + 0x11F) != 0) {
        gabi::call<s32>(0x02425824, gabi::load<s32>(gabi::call<s32>(0x02130128, gabi::ea(arg0), (s32)arg0->field_0x138.get())));
        gabi::store<s8>(gabi::load<s32>(gabi::call<s32>(0x02130128, gabi::ea(arg0), (s32)arg0->field_0x138.get())) + 0x11F, (s8)0);
    }
    gabi::store<s32>(gabi::ea(arg0) + 0x13C, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x138, -1);
    gabi::store<s32>(gabi::ea(arg0) + 0x15C, -1);
    gabi::store<s32>(gabi::ea(arg0) + 0x158, -1);
}

VERIFY(0x024294D4, func_024294D4);
