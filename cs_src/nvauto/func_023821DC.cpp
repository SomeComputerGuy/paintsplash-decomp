#include "paintsplash.h"
#include "Class_023821DC.h"

static void func_023821DC(Class_023821DC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023821DC, void, arg0, arg1);
    s32 temp_r0;

    temp_r0 = (s32)arg0->field_0xC8.get();
    gabi::store<s32>(arg1 + temp_r0, 0);
    gabi::store<s32>(arg1 + temp_r0 + 4, 0);
    if (gabi::load<s32>(arg0->field_0xBC.get()) == 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0xC0, arg1);
        gabi::store<s32>(gabi::ea(arg0) + 0xC4, arg1);
        if ((s32)arg0->field_0x108.get() != 0) {
            return;
        }
        arg0->field_0x108 = (s32)(arg1);
        return;
    }
    gabi::store<s32>((s32)arg0->field_0xC4.get() + (s32)arg0->field_0xC8.get() + 4, arg1);
    gabi::store<s32>(arg1 + (s32)arg0->field_0xC8.get(), gabi::load<s32>(arg0->field_0xBC.get()));
    arg0->field_0xC4 = (s32)(arg1);
    if ((s32)arg0->field_0x108.get() == 0) {
        arg0->field_0x108 = (s32)(arg1);
    }
}

VERIFY(0x023821DC, func_023821DC);
