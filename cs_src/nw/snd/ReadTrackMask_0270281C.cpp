#include "paintsplash.h"

static u32 readTrackMask_0270281C(const be<u8>* sequence, u32 offset, be<u32>* mask)
{
    PAINTSPLASH_FUNC(0x0270281C, u32, sequence, offset, mask);
    if ((u32)sequence[offset] != 0xFEu) {
        *mask = 1;
        return offset;
    }
    *mask = ((u32)sequence[offset + 1] << 8) | (u32)sequence[offset + 2] | 1u;
    return offset + 3;
}

VERIFY(0x0270281C, readTrackMask_0270281C);
