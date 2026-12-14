#include "paintsplash.h"

static void dispatchByMode_02687AF0(u8* argumentR3, u8* dest, u8* argumentR5, u32 offset, s32 threshold, s32 mode, s32 byteValue)
{
    PAINTSPLASH_FUNC(0x02687AF0, void, argumentR3, dest, argumentR5, offset, threshold, mode, byteValue);
    s32 signExtended = (s8)byteValue;
    if (mode == 0) {
        if (threshold <= 0x7) {
            gabi::call<void>(0x02686B28, argumentR3, dest, argumentR5, offset, threshold, signExtended);
        } else {
            gabi::call<void>(0x02685090, argumentR3, dest, argumentR5, offset, threshold, signExtended);
        }
        return;
    }
    u8* adjustedDest = gabi::at<u8>(gabi::ea(dest) + ((offset << 2) & 0xFFFFFFFCu) - 4);
    if (threshold <= 0x7) {
        gabi::call<void>(0x0268730C, argumentR3, adjustedDest, argumentR5, offset, threshold, signExtended);
    } else {
        gabi::call<void>(0x02685DDC, argumentR3, adjustedDest, argumentR5, offset, threshold, signExtended);
    }
}

VERIFY(0x02687AF0, dispatchByMode_02687AF0);
