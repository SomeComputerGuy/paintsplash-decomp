#include "paintsplash.h"
#include "Class_0264E8C0.h"

static void func_0264E8C0(Class_0264E8C0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0264E8C0, void, arg0, arg1);
    s32 temp_r12;
    s32 temp_r3;
    s32 temp_r9;
    s32 temp_r9_2;
    u32 temp_r7;

    temp_r3 = gabi::call<s32>(0x02662834, 0, arg1);
    temp_r7 = arg0->field_0x540.get();
    temp_r12 = gabi::load<s32>(temp_r7 + 0x10);
    gabi::store<s32>(temp_r3 + temp_r12, 0);
    gabi::store<s32>(temp_r3 + temp_r12 + 4, 0);
    if (gabi::load<s32>(gabi::load<u32>(temp_r7 + 4)) == 0) {
        gabi::store<s32>(temp_r7 + 0xC, temp_r3);
        gabi::store<s32>(temp_r7 + 8, temp_r3);
        temp_r9 = (s32)arg0->field_0x1654.get();
        gabi::store<s32>(gabi::ea(arg0) + 0x1654, temp_r9 + 1);
        gabi::store<s32>(gabi::ea(arg0) + temp_r9 * 4 + 0xD54, temp_r3);
        return;
    }
    gabi::store<s32>(gabi::load<s32>(temp_r7 + 0xC) + gabi::load<s32>(temp_r7 + 0x10) + 4, temp_r3);
    gabi::store<s32>(temp_r3 + gabi::load<s32>(temp_r7 + 0x10), gabi::load<s32>(gabi::load<u32>(temp_r7 + 4)));
    gabi::store<s32>(temp_r7 + 0xC, temp_r3);
    temp_r9_2 = (s32)arg0->field_0x1654.get();
    gabi::store<s32>(gabi::ea(arg0) + 0x1654, temp_r9_2 + 1);
    gabi::store<s32>(gabi::ea(arg0) + temp_r9_2 * 4 + 0xD54, temp_r3);
}

VERIFY(0x0264E8C0, func_0264E8C0);
