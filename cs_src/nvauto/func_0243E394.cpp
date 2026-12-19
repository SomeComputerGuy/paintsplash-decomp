#include "paintsplash.h"
#include "Class_0243E394.h"

static void func_0243E394(Class_0243E394* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0243E394, void, arg0, arg1);
    gabi::call<void>(0x02342998, arg1, (s32)arg0->field_0x0.get(), 1);
    gabi::call<void>(0x02342508, (s32)gabi::cpu->r[3], 1, (s32)arg0->field_0xC.get(), 0x10, 0x10047B6C);
    if ((s32)gabi::load<u8>((s32)arg0->field_0xC.get()) != 0 && gabi::call<s32>(0x025DED84, (s32)arg0->field_0x0.get()) == 0) {
        gabi::call<void>(0x025DEDF4, (s32)arg0->field_0x0.get(), (s32)arg0->field_0xC.get());
    }
}

VERIFY(0x0243E394, func_0243E394);
