#include "paintsplash.h"
#include "Class_024360D0.h"

static void func_024360D0(Class_024360D0* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x024360D0, void, arg0, arg1, arg2, arg3);
    s32 temp_r27;
    u32 temp_r12;

    temp_r27 = gabi::ea(arg0) + 0x24C;
    gabi::call<void>(0xC0004708, temp_r27);
    temp_r12 = arg0->field_0x234.get();
    if (temp_r12 != 0u) {
        arg0->field_0x234 = gabi::load<u32>(temp_r12);
    }
    gabi::store<s32>(temp_r12 + 8, arg2); gabi::store<s32>(temp_r12 + 0xC, 0); gabi::store<u32>(temp_r12, (u32)arg1); gabi::store<s32>(temp_r12 + 4, arg3);
    if (arg0->field_0x23C.get() == 0u) {
        gabi::store<u32>(gabi::ea(arg0) + 0x23C, temp_r12); gabi::store<u32>(gabi::ea(arg0) + 0x240, temp_r12);
        gabi::call<void>(0xC00047B0, temp_r27);
        return;
    }
    gabi::store<u32>(arg0->field_0x240.get() + 0xC, temp_r12);
    arg0->field_0x240 = temp_r12;
    gabi::call<void>(0xC00047B0, temp_r27);
}

VERIFY(0x024360D0, func_024360D0);
