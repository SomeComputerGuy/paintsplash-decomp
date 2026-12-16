#include "paintsplash.h"

static void processEntries_023C9B54(u32 array, f32 flag)
{
    PAINTSPLASH_FUNC(0x023C9B54, void, array, flag);
    u32 index = 0;
    u32 remaining = 0x80;
    while (true) {
        u32 elem = gabi::at<be<u32>>(array + index * 4)->get();
        if ((s32)elem != 0) {
            gabi::call<void>(0x023CAA74, elem, flag);
            u32 result = gabi::call<u32>(0x023CAB98, elem);
            if ((s32)result != 0) {
                gabi::call<void>(0x023C9A90, array, index);
            }
        }
        remaining -= 1;
        index += 1;
        if ((s32)remaining == 0) {
            break;
        }
    }
}

VERIFY(0x023C9B54, processEntries_023C9B54);
