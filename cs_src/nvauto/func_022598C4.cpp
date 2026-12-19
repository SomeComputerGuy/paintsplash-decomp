#include "paintsplash.h"
#include "Class_022598C4.h"

static void func_022598C4(Class_022598C4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022598C4, void, arg0, arg1);
    u32 temp_r0;
    u32 temp_r30;

    if (((s32)arg0->field_0x8.get() != 0 || (s32)arg0->field_0x4.get() != 0) && gabi::call<s32>(0x0226445C, arg1, (s32)arg0->field_0x64.get()) != 0) {
        gabi::call<s32>(0x0226444C, arg1, (s32)arg0->field_0x64.get());
    }
    temp_r0 = arg0->field_0x0.get();
    if ((temp_r0 == 0 || temp_r0 == 2) && (s32)arg0->field_0x4.get() == 1) {
        temp_r30 = gabi::load<u32>(arg1 + 0x974);
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x10.get() + 0x14), gabi::ea(arg0) + 0xC);
        gabi::call_ptr<void>(gabi::load<u32>(temp_r30 + 0x10C), arg1, (s32)arg0->field_0xC.get(), 0, 0);
    }
    gabi::store<s32>(gabi::ea(arg0) + 8, 0);
    gabi::store<s32>(gabi::ea(arg0) + 4, 0);
}

VERIFY(0x022598C4, func_022598C4);
