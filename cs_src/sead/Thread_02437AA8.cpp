#include "paintsplash.h"

struct PlatformMessage02437AA8 {
    u8 _opaque;
};

struct MessageQueue02437AA8 {
    gptr<PlatformMessage02437AA8> mMessages;
};

PAINTSPLASH_OFFSET(MessageQueue02437AA8, mMessages, 0x0);

static void releaseBuffer02437AA8(MessageQueue02437AA8* self)
{
    PAINTSPLASH_FUNC(0x02437AA8, void, self);
    if (self->mMessages.get() != nullptr) {
        gabi::call<void>(0x024140A0, self->mMessages.get());
        self->mMessages = nullptr;
    }
}

VERIFY(0x02437AA8, releaseBuffer02437AA8);
