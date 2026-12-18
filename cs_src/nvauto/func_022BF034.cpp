#include "paintsplash.h"

static void func_022BF034(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022BF034, void, arg0);
    gabi::call<void>(0x022B8138, gabi::load<s32>(arg0 + 0x784C));
    gabi::call<void>(0x022BA7DC, gabi::load<s32>(arg0 + 0x784C));
    gabi::call<void>(0x022BA83C, gabi::load<s32>(arg0 + 0x784C));
    gabi::call<void>(0x022BBA94, arg0, 0xB, 1);
    gabi::call<void>(0x022BBA94, arg0, 0xC, 1);
    if ((s32)gabi::load<u8>(arg0 + 0x7849) != 0) {
        gabi::call<void>(0x022BBA94, arg0, 1, 1);
        gabi::call<void>(0x022BBA94, arg0, 2, 1);
        gabi::call<void>(0x022BBA94, arg0, 3, 1);
        gabi::call<void>(0x022BBA94, arg0, 4, 1);
        gabi::call<void>(0x022BBA94, arg0, 5, 1);
    }
    gabi::store<s8>(arg0 + 0x7955, (s8)0); gabi::store<s8>(arg0 + 0x79D5, (s8)0); gabi::store<s8>(arg0 + 0x7953, (s8)0); gabi::store<s8>(arg0 + 0x7954, (s8)0); gabi::store<s8>(arg0 + 0x7850, (s8)0); gabi::store<s8>(arg0 + 0x7910, (s8)0); gabi::store<s8>(arg0 + 0x7952, (s8)0); gabi::store<s8>(arg0 + 0x7951, (s8)0);
}

VERIFY(0x022BF034, func_022BF034);
