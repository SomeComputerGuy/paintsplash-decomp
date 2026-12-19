#include "paintsplash.h"
#include "Class_0214DE7C.h"

static void func_0214DE7C(Class_0214DE7C* arg0)
{
    PAINTSPLASH_FUNC(0x0214DE7C, void, arg0);
    s32 temp_r3;
    s32 temp_r4;

    if ((s32)arg0->field_0x1.get() != 0) {
        if ((s32)arg0->field_0x2.get() == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x4.get() + 0x34), gabi::ea(arg0));
        }
        temp_r3 = (s32)arg0->field_0x2EC.get();
        if (temp_r3 != 0) {
            gabi::call<s32>(0x02269184, temp_r3);
            gabi::call<s32>(0x022690E0, (s32)arg0->field_0x2EC.get());
            temp_r4 = (s32)arg0->field_0x2F8.get();
            if (temp_r4 >= 0) {
                gabi::call<s32>(0x02264584, (s32)arg0->field_0x2EC.get(), temp_r4, arg0->field_0x2F4.get());
            }
            gabi::call<s32>(0x02269124, (s32)arg0->field_0x2EC.get());
            gabi::call<s32>(0x0226913C, (s32)arg0->field_0x2EC.get());
            gabi::call<s32>(0x02269154, (s32)arg0->field_0x2EC.get());
            gabi::call<s32>(0x0226919C, (s32)arg0->field_0x2EC.get());
        }
    }
}

VERIFY(0x0214DE7C, func_0214DE7C);
