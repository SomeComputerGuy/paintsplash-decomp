#include "paintsplash.h"
#include "Class_025C7E30.h"

static void func_025C7DCC(Class_025C7E30* arg0)
{
    PAINTSPLASH_FUNC(0x025C7DCC, void, arg0);
    u32 temp_r3;

    if ((s32)arg0->field_0x44.get() != 0) {
        gabi::call<s32>(0x026EC0E0, gabi::ea(arg0) + 4);
        temp_r3 = gabi::load<u32>(arg0->field_0x0.get() + 0x22C);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x24), temp_r3, (s32)arg0->field_0x40.get());
        gabi::store<u8>(gabi::ea(arg0) + 0x44, 0u);
        gabi::store<s32>(gabi::ea(arg0) + 0x40, 0);
    }
}

VERIFY(0x025C7DCC, func_025C7DCC);
