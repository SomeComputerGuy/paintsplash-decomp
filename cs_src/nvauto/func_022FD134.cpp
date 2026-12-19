#include "paintsplash.h"
#include "g_globals.h"

static void func_022FD134(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022FD134, void, arg0);
    s32 arg0_00;

    if (gabi::load<s8>((u32)(arg0 + 0x21)) == '\0') {
        arg0_00 = gabi::call<s32>(0x02385598, (s32)g_100B5EC8.get(), 0x100354f0);
        gabi::call<void>(0x0237D6C0, arg0_00);
        if (gabi::load<s32>((u32)arg0) != 0) {
            gabi::call<void>(0x022F743C, gabi::load<s32>((u32)arg0));
        }
        gabi::call<void>(0x022FD080, arg0);
        if (gabi::load<s32>((u32)(arg0 + 4)) != 0) {
            gabi::call<void>(0x0230CC1C, gabi::load<s32>((u32)(arg0 + 4)));
        }
        if (gabi::load<s32>((u32)(arg0 + 0x40)) != 0) {
            gabi::call<void>(0x02305640, gabi::load<s32>((u32)(arg0 + 0x40)));
        }
        if (gabi::load<s32>((u32)(arg0 + 0x44)) != 0) {
            gabi::call<void>(0x02305640, gabi::load<s32>((u32)(arg0 + 0x44)));
        }
        if (gabi::load<s32>((u32)(arg0 + 0x5c)) != 0) {
            gabi::call<void>(0x022F4C8C, gabi::load<s32>((u32)(arg0 + 0x5c)));
        }
        if (gabi::load<s32>((u32)(arg0 + 0x50)) != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x50)) + 0x250)) + 0x24)));
        }
        if (gabi::load<s32>((u32)(arg0 + 0x54)) != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x54)) + 0x250)) + 0x24)));
        }
        if (gabi::load<s32>((u32)(arg0 + 0x58)) != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x58)) + 0x250)) + 0x24)));
        }
        if (gabi::load<s32>((u32)(arg0 + 0x8954)) != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x8954)) + 0x250)) + 0x24)));
        }
        if (gabi::load<s32>((u32)(arg0 + 0x8958)) != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x8958)) + 0x250)) + 0x24)));
        }
        if (gabi::load<s32>((u32)(arg0 + 0x78)) != 0) {
            gabi::call<void>(0x022F2E74, gabi::load<s32>((u32)(arg0 + 0x78)));
        }
        if (gabi::load<s32>((u32)(arg0 + 0x7c)) != 0) {
            gabi::call<void>(0x022F2E74, gabi::load<s32>((u32)(arg0 + 0x7c)));
        }
        if (gabi::load<s32>((u32)(arg0 + 8)) != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 8)) + 4)) + 0x1c)));
        }
    }
    return;
}

VERIFY(0x022FD134, func_022FD134);
