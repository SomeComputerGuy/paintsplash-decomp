#include "paintsplash.h"

struct QueueOwner02414820 {
    u8 _pad0x4[0x4];
    gptr<u8> mField0x4;
};

PAINTSPLASH_OFFSET(QueueOwner02414820, mField0x4, 0x4);

static void pushToQueueFromField0x4_02414820(QueueOwner02414820* self)
{
    PAINTSPLASH_FUNC(0x02414820, void, self);
    gabi::call<void>(0x024147A8, self->mField0x4.get(), self);
}

VERIFY(0x02414820, pushToQueueFromField0x4_02414820);
