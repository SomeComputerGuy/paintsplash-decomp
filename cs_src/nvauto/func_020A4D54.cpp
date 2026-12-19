#include "paintsplash.h"
#include "Class_020A4D54.h"

static s32 func_020A4D54(Class_020A4D54* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020A4D54, s32, arg0, arg1);
    if ((s32)arg0->field_0x10.get() != 4) {
        return -4;
    }
    if (gabi::load<u32>(arg0->field_0x78.get() + 0xA4) == 0u) {
        arg0->field_0x10 = 7;
        return -1;
    }
    gabi::store<s32>(arg0->field_0x14C.get(), arg1);
    if (arg1 != 0 && gabi::load<s32>(gabi::load<u32>(arg0->field_0x78.get() + 0xA4) + 0x9C) & 0x200000) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<s32>(arg1) + 0xC), arg1);
    }
    return 0;
}

VERIFY(0x020A4D54, func_020A4D54);
