#include "paintsplash.h"

static void func_027199B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x027199B4, void, arg0, arg1, arg2, arg3);
    switch ((s32)(u32)arg3) {
    case 1:
        if ((s32)gabi::load<u8>(arg0 + 0x47C) == 0xFF || arg1 == 0xFF) {
            gabi::store<u8>(arg0 + 0x47C, (u8)arg1);
        }
        if (gabi::load<s32>(arg0 + 0x470) == -1 || arg2 == -1) {
            gabi::store<s32>(arg0 + 0x470, arg2);
            return;
        }
        return;
    case 2:
        if ((s32)gabi::load<u8>(arg0 + 0x47D) == 0xFF || arg1 == 0xFF) {
            gabi::store<u8>(arg0 + 0x47D, (u8)arg1);
        }
        if (gabi::load<s32>(arg0 + 0x474) == -1 || arg2 == -1) {
            gabi::store<s32>(arg0 + 0x474, arg2);
            return;
        }
        break;
    case 3:
        if ((s32)gabi::load<u8>(arg0 + 0x47E) == 0xFF || arg1 == 0xFF) {
            gabi::store<u8>(arg0 + 0x47E, (u8)arg1);
        }
        if (gabi::load<s32>(arg0 + 0x478) == -1 || arg2 == -1) {
            gabi::store<s32>(arg0 + 0x478, arg2);
            return;
        }
        break;
    }
}

VERIFY(0x027199B4, func_027199B4);
