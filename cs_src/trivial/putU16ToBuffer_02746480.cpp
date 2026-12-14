#include "paintsplash.h"

struct Buffer02746480 {
    be<u32> mCursor0x0;
    be<s32> mRemainingCount0x4;
};

PAINTSPLASH_OFFSET(Buffer02746480, mCursor0x0, 0x0);
PAINTSPLASH_OFFSET(Buffer02746480, mRemainingCount0x4, 0x4);

static u32 putU16ToBuffer_02746480(u32 value, Buffer02746480* buffer)
{
    PAINTSPLASH_FUNC(0x02746480, u32, value, buffer);
    s32 remaining = buffer->mRemainingCount0x4;
    if (remaining > 0) {
        buffer->mRemainingCount0x4 = remaining - 1; u32 cursor = buffer->mCursor0x0;
        gabi::store<u16>(cursor, (u16)value); buffer->mCursor0x0 = cursor + 2u;
        return value & 0xFFFFu;
    }
    return value;
}

VERIFY(0x02746480, putU16ToBuffer_02746480);
