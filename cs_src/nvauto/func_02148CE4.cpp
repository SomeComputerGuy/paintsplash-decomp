#include "paintsplash.h"
#include "Class_02148CE4.h"

static void func_02148CE4(Class_02148CE4* arg0)
{
    PAINTSPLASH_FUNC(0x02148CE4, void, arg0);
    u32 temp_r0;

    if ((s32)arg0->field_0x1.get() != 0) {
        if ((s32)arg0->field_0x2.get() == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x4.get() + 0x34), gabi::ea(arg0));
        }
        temp_r0 = arg0->field_0x384.get();
        switch (temp_r0) {
        case 1:
            gabi::call<s32>(0x021481E0, gabi::ea(arg0));
            return;
        case 2:
            gabi::call<s32>(0x02148550, gabi::ea(arg0));
            return;
        case 3:
            gabi::call<s32>(0x02148BD8, gabi::ea(arg0));
            break;
        }
    }
}

VERIFY(0x02148CE4, func_02148CE4);
