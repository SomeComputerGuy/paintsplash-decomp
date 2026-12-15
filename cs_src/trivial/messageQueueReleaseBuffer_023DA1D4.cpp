#include "paintsplash.h"

PAINTSPLASH_OPAQUE(PlatformMessage023DA1D4);

struct MessageQueue023DA1D4 {
    gptr<PlatformMessage023DA1D4> mMessages;
};

static void releaseMessageBuffer_023DA1D4(MessageQueue023DA1D4* self)
{
    PAINTSPLASH_FUNC(0x023DA1D4, void, self);
    PlatformMessage023DA1D4* messages = self->mMessages;
    if (messages != nullptr) {
        gabi::call<void>(0x02414820, messages);
        self->mMessages = nullptr;
    }
}

VERIFY(0x023DA1D4, releaseMessageBuffer_023DA1D4);
