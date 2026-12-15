#include "paintsplash.h"

struct SequenceCursor027020CC {
    gptr<u8> mPosition0x0;
};

static u32 readOffset_027020CC(u8* unused, SequenceCursor027020CC* cursor)
{
    PAINTSPLASH_FUNC(0x027020CC, u32, unused, cursor);
    u32 position = gabi::ea(cursor->mPosition0x0.get());
    cursor->mPosition0x0 = gabi::at<u8>(position + 1u);
    u32 high = gabi::load<u8>(position);
    cursor->mPosition0x0 = gabi::at<u8>(position + 2u);
    u32 middle = gabi::load<u8>(position + 1u);
    cursor->mPosition0x0 = gabi::at<u8>(position + 3u);
    u32 low = gabi::load<u8>(position + 2u);
    return (high << 16) | (middle << 8) | low;
}

VERIFY(0x027020CC, readOffset_027020CC);
