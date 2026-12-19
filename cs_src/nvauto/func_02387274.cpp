#include "paintsplash.h"
#include "Class_023874C8.h"

static s32 func_02387274(Class_023874C8* arg0)
{
    PAINTSPLASH_FUNC(0x02387274, s32, arg0);
    s32 temp_r31;
    u32 temp_r3;
    s32 callRet0;

    if ((s32)arg0->field_0xE4.get() < 0) {
        return 0;
    }
    temp_r3 = gabi::load<u32>(arg0->field_0x70.get() + 0x14); temp_r31 = (s32)arg0->field_0xE4.get() * 4;
    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x24) + 0xA4), temp_r3);
    return gabi::load<s32>(temp_r31 + callRet0);
}

VERIFY(0x02387274, func_02387274);
