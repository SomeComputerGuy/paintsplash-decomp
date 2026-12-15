#include "paintsplash.h"

struct MessageQueueState_026EDA88 {
    be<u32> mMessages;
};

static void releaseMessageQueueBuffer_026EDA88(MessageQueueState_026EDA88* self)
{
    PAINTSPLASH_FUNC(0x026EDA88, void, self);
    if ((u32)self->mMessages != 0) {
        gabi::call<void>(0xC0004550, (u32)self->mMessages);
        self->mMessages = 0;
    }
}

VERIFY(0x026EDA88, releaseMessageQueueBuffer_026EDA88);
