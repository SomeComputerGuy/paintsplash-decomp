#include "paintsplash.h"
#include "g_globals.h"

static void func_022B694C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B694C, void, arg0);
    if (gabi::load<s8>((u32)((s32)g_100B5F40.get() + 0x45)) == '\0' || gabi::load<s8>((u32)((s32)g_100B5F40.get() + 0x36)) != '\0') {
        if (gabi::load<s8>((u32)(gabi::load<s32>((u32)(arg0 + 0x74)) + 1)) == '\0') {
            gabi::call<void>(0x023236F8, gabi::load<s32>((u32)(arg0 + 0x74)));
        }
        if (gabi::load<s8>((u32)(gabi::load<s32>((u32)(arg0 + 0x88)) + 1)) == '\0') {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x88)) + 4)) + 0x24)));
        }
        if (gabi::load<s8>((u32)(gabi::load<s32>((u32)(arg0 + 0x98)) + 1)) == '\0') {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x98)) + 4)) + 0x24)));
        }
        if (gabi::load<s8>((u32)(gabi::load<s32>((u32)(arg0 + 0x9c)) + 1)) == '\0') {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x9c)) + 4)) + 0x24)));
        }
        if (gabi::load<s8>((u32)(gabi::load<s32>((u32)(arg0 + 0x94)) + 1)) == '\0') {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x94)) + 4)) + 0x24)));
        }
        if (gabi::load<s8>((u32)(gabi::load<s32>((u32)(arg0 + 0xa0)) + 1)) == '\0') {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xa0)) + 4)) + 0x24)));
        }
        if (gabi::load<s8>((u32)(gabi::load<s32>((u32)(arg0 + 0x8c)) + 1)) == '\0') {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x8c)) + 4)) + 0x24)));
        }
        if (gabi::load<s8>((u32)(gabi::load<s32>((u32)(arg0 + 0x90)) + 1)) == '\0') {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x90)) + 4)) + 0x24)));
        }
        if (gabi::load<s8>((u32)(gabi::load<s32>((u32)(arg0 + 0xa8)) + 0x22)) == '\0') {
            gabi::call<void>(0x022FDC24, gabi::load<s32>((u32)(arg0 + 0xa8)));
        }
        gabi::call<void>(0x022BADFC, gabi::load<s32>((u32)(arg0 + 0xb0)));
    } else {
        if (gabi::load<s8>((u32)(gabi::load<s32>((u32)(arg0 + 0x8c)) + 1)) == '\0') {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x8c)) + 4)) + 0x24)));
        }
        gabi::call<void>(0x022BADFC, gabi::load<s32>((u32)(arg0 + 0xb0)));
    }
    return;
}

VERIFY(0x022B694C, func_022B694C);
