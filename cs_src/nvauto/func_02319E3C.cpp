#include "paintsplash.h"

static void func_02319E3C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02319E3C, void, arg0, arg1);
    gabi::call<s32>(0x02317750, gabi::call<s32>(0x02318C0C, gabi::call<s32>(0x023177D0, arg1)), arg1);
    gabi::call<s32>(0x02313D84, gabi::call<s32>(0x02314DB0, arg1), 0);
    gabi::call<s32>(0x02313D84, gabi::call<s32>(0x02316218, arg1), 0);
    gabi::call<s32>(0x023177D8, arg1);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x974) + 0x10C), arg1, 0x10037304, 0, 0);
    gabi::call<s32>(0x022578A4, arg1);
}

VERIFY(0x02319E3C, func_02319E3C);
