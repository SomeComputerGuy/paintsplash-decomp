#include "paintsplash.h"

struct EncodeBytesSelf027473C4 {
    u8 _pad0x0[0x1D];
    be<u8> mFlag0x1D;
};

PAINTSPLASH_OFFSET(EncodeBytesSelf027473C4, mFlag0x1D, 0x1D);

static void encodeBytesBackward_027473C4(EncodeBytesSelf027473C4* self, u32 value, u32 dest)
{
    PAINTSPLASH_FUNC(0x027473C4, void, self, value, dest);
    u32 flag = self->mFlag0x1D, mask = 0xFu, shift = 4u, highBit = flag & 0x20u;
    if ((s32)flag == 111) {
        shift = 3u, mask = 7u;
    }
    u32 current = value, position = dest;
    while ((s32)current != 0) {
        u32 chunk = current & mask;
        u32 byteValue = highBit | (u32)*gabi::at<be<u8>>(0x100B2B58u + chunk), nextCurrent = current >> shift, nextPosition = position - 1u;
        position = nextPosition, *gabi::at<be<u8>>(position) = (u8)byteValue, current = nextCurrent;
    }
}

VERIFY(0x027473C4, encodeBytesBackward_027473C4);
