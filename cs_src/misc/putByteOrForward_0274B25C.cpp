#include "paintsplash.h"

struct StreamState0274B25C {
    be<u32> mCursor0x0;
    u8 _pad0x4[0x4];
    be<s32> mRemaining0x8;
    be<u32> mFlags0xC;
};

PAINTSPLASH_OFFSET(StreamState0274B25C, mCursor0x0, 0x0);
PAINTSPLASH_OFFSET(StreamState0274B25C, mRemaining0x8, 0x8);
PAINTSPLASH_OFFSET(StreamState0274B25C, mFlags0xC, 0xC);

static u32 putByteOrForward_0274B25C(u32 value, StreamState0274B25C* self)
{
    PAINTSPLASH_FUNC(0x0274B25C, u32, value, self);
    gabi::call<void>(0x0274E528, value);
    gabi::call<void>(0x02749814, self);
    u32 result = value;
    if ((self->mFlags0xC & 2u) == 0) {
        result = gabi::call<u32>(0x027496D0, value, self);
    } else {
        self->mRemaining0x8 = self->mRemaining0x8 - 1;
        if (self->mRemaining0x8 < 0) {
            result = gabi::call<u32>(0x027496D0, value, self);
        } else {
            u32 cursor = self->mCursor0x0;
            self->mCursor0x0 = cursor + 1u;
            gabi::store<u8>(cursor, static_cast<u8>(value));
            result = value & 0xFFu;
        }
    }
    gabi::call<void>(0x0274983C, self);
    gabi::call<void>(0x0274E53C, result);
    return result;
}

VERIFY(0x0274B25C, putByteOrForward_0274B25C);
