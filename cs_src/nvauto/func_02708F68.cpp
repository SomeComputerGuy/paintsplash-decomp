#include "paintsplash.h"

static void func_02708F68()
{
    PAINTSPLASH_FUNC(0x02708F68, void);
    f32 temp_f31;

    gabi::call<void>(0x027090C8, 0x100AF58C);
    gabi::call<void>(0xC00050F8, 0, 0x30, 0x40, 0, 0, 0xC8, 0xC0);
    gabi::call<void>(0xC00050C8, 0, 0, 0, 0, 2, 2, 0, 0);
    gabi::call<void>(0xC00050E0, -1);
    gabi::call<void>(0xC0004FA0, 0, 1, gabi::load<f32>(0x100AF584u));
    gabi::call<void>(0xC0004FB0, 0, 0);
    gabi::call<void>(0xC0005158, 0xF, 0xF, 0xF, 0xF, 0xF, 0xF, 0xF, 0xF);
    gabi::call<void>(0xC0005128, 0);
    gabi::call<void>(0xC00050E8, 1, 1);
    gabi::call<void>(0xC0005160, 0, 0x84, 9);
    temp_f31 = gabi::load<f32>(0x100AF588u);
    gabi::call<void>(0xC0005088, temp_f31);
    gabi::call<void>(0xC0005090, temp_f31);
    gabi::call<void>(0xC0004E88, 1, 0);
}

VERIFY(0x02708F68, func_02708F68);
