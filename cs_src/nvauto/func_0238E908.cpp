#include "paintsplash.h"
#include "Class_0238E908.h"

static void func_0238E908(Class_0238E908* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0238E908, void, arg0, arg1);
    u32 temp_r12;
    u32 temp_r3;

    temp_r12 = arg0->field_0x6C.get();
    gabi::store<s16>(gabi::ea(arg0) + 0x92, (s16)0);
    gabi::store<s16>(gabi::ea(arg0) + 0x90, (s16)0);
    gabi::store<s16>(gabi::ea(arg0) + 0x94, (s16)0);
    if (gabi::load<s32>(temp_r12 + 0x50) != 0 && gabi::call<s32>(0x02414A40, (s32)(temp_r12 + 0x48)) == 0) {
        gabi::call<s32>(0x02380B1C, (s32)arg0->field_0x6C.get(), arg1);
        temp_r3 = arg0->field_0x6C.get();
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x54) + 0x14), temp_r3);
        gabi::call<s32>(0x02380B1C, (s32)arg0->field_0x6C.get(), 0);
        gabi::call<s32>(0x0269E144, gabi::ea(arg0) + 0x30, (s32)(arg0->field_0x6C.get() + 0x14));
        gabi::call<s32>(0x0269E20C, gabi::ea(arg0) + 0x30, (s32)arg0->field_0x86.get());
    }
    gabi::call<s32>(0x0269E32C, gabi::ea(arg0) + 0x30, (s32)arg0->field_0x64.get(), arg1, (s32)arg0->field_0x86.get());
}

VERIFY(0x0238E908, func_0238E908);
