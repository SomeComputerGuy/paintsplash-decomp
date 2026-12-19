#include "paintsplash.h"
#include "Class_026D0370.h"

static void func_026D0DEC(Class_026D0370* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026D0DEC, void, arg0, arg1);
    s32 temp_r3;
    u32 temp_r12;

    temp_r3 = gabi::call<s32>(0x026D0DBC, (s32)arg0->field_0x0.get(), arg1);
    temp_r12 = arg0->mHandler0x4.get();
    if (temp_r12 != 0u && (s32)gabi::load<u8>(temp_r12) != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r12 + 4) + 0xA4), temp_r12, arg1, temp_r3);
    }
}

VERIFY(0x026D0DEC, func_026D0DEC);
