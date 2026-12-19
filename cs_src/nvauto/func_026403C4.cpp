#include "paintsplash.h"
#include "Class_026403C4.h"

static void func_026403C4(Class_026403C4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026403C4, void, arg0, arg1);
    s32 temp_r12;
    u32 temp_r0;

    temp_r0 = arg0->field_0x18.get();
    if ((u32)arg1 != temp_r0) {
        if ((s32)temp_r0 == 1) {
            gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x34.get() + 0x3C), gabi::ea(arg0), (s32)arg0->field_0xC.get(), (s32)arg0->field_0x8.get(), arg0->field_0x10.get());
            temp_r12 = (s32)arg0->field_0xC.get();
            gabi::store<s32>(gabi::ea(arg0) + 0xC, -1);
            gabi::store<s32>(gabi::ea(arg0) + 8, temp_r12);
            gabi::store<u8>(gabi::ea(arg0) + 0x10, 0u);
        }
        if (arg1 == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x34.get() + 0x24), gabi::ea(arg0), (s32)arg0->field_0x8.get());
            arg0->field_0x18 = (u32)arg1;
            return;
        }
        if (arg1 == 1) {
            gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x34.get() + 0x34), gabi::ea(arg0), (s32)arg0->field_0xC.get(), (s32)arg0->field_0x8.get(), arg0->field_0x10.get());
        }
        arg0->field_0x18 = (u32)arg1;
    }
}

VERIFY(0x026403C4, func_026403C4);
