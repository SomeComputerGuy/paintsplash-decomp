#include "paintsplash.h"

struct StreamState0271B270 {
    gptr<u8> mData;
    be<u32> mField0x04;
    be<u64> mPosition;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u64> mBase;
};

PAINTSPLASH_OFFSET(StreamState0271B270, mData, 0x00);
PAINTSPLASH_OFFSET(StreamState0271B270, mPosition, 0x08);
PAINTSPLASH_OFFSET(StreamState0271B270, mBase, 0x18);
PAINTSPLASH_SIZE(StreamState0271B270, 0x20);

static u32 nextByte0271B270(StreamState0271B270* self, u8* outByte)
{
    PAINTSPLASH_FUNC(0x0271B270, u32, self, outByte);
    if ((s64)self->mBase > (s64)self->mPosition) {
        self->mPosition++;
        return 1;
    }
    if (outByte != nullptr) {
        gabi::store<u8>(gabi::ea(outByte), gabi::load<u8>(self->mData.v.get() + (u32)(self->mPosition - self->mBase)));
    }
    self->mPosition++;
    return 0;
}

VERIFY(0x0271B270, nextByte0271B270);
