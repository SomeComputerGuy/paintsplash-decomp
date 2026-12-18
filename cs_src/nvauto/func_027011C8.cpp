#include "paintsplash.h"

static void func_027011C8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x027011C8, void, arg0);
    gabi::call<void>(0x026F2FF0, arg0);
}

VERIFY(0x027011C8, func_027011C8);
