#include "paintsplash.h"

static void func_02113888(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02113888, void, arg0);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x15C), arg0, 0x10015F88, 0x10015FCC);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x15C), arg0, 0x10015F8C, 0x10015FAC);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x15C), arg0, 0x10015F90, 0x10015FB4);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x15C), arg0, 0x10015F94, 0x10015FD4);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x15C), arg0, 0x10015F98, 0x10015F9C);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x15C), arg0, 0x10015FA0, 0x10015FDC);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x15C), arg0, 0x10015FA4, 0x10015FBC);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x15C), arg0, 0x10015FA8, 0x10015FE4);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x15C), arg0, 0x10015FEC, 0x10015FF0);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x15C), arg0, 0x10015FF8, 0x10015FC4);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x15C), arg0, 0x10016004, 0x10015FD4);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x15C), arg0, 0x10015FFC, 0x10015FB4);
}

VERIFY(0x02113888, func_02113888);
