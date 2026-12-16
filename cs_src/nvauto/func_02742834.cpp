#include "paintsplash.h"

static void func_02742834(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02742834, void, arg0);
    gabi::store<s32>(arg0 + 0xC, arg0 + 4);
    gabi::store<s32>(arg0 + 0x10, arg0 + 8);
    gabi::store<s32>(arg0 + 0x1C, arg0 + 0x14);
    gabi::store<s32>(arg0 + 0x20, arg0 + 0x18);
    gabi::store<s32>(arg0 + 0x2C, arg0 + 0x24);
    gabi::store<s32>(arg0 + 0x30, arg0 + 0x28);
    gabi::store<s32>(arg0 + 0x18, 0);
    gabi::store<s32>(arg0 + 0x14, 0);
    gabi::store<s32>(arg0 + 4, 0);
    gabi::store<s32>(arg0 + 8, 0);
    gabi::store<s32>(arg0 + 0x28, 0);
    gabi::store<s32>(arg0 + 0x24, 0);
}

VERIFY(0x02742834, func_02742834);
