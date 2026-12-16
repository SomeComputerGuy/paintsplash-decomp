#include "paintsplash.h"

struct Queue02437B38 {
    u8 _data[0x10];
};

struct Self02437B38 {
    be<u32> mField0x0;
    Queue02437B38 mQueue;
};

PAINTSPLASH_OFFSET(Self02437B38, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self02437B38, mQueue, 0x4);

static void initMessageQueueStorage_02437B38(Self02437B38* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02437B38, void, self, value);
    u32 transformed = ((value << 4) | (value >> 28)) & 0xFFFFFFF0u;
    u32 result = gabi::call<u32>(0x02413F0C, transformed);
    self->mField0x0 = result;
    gabi::call<void>(0xC00046B8, &self->mQueue, result, value);
}

VERIFY(0x02437B38, initMessageQueueStorage_02437B38);
