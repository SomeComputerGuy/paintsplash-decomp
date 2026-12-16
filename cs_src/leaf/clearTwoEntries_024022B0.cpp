#include "paintsplash.h"

struct Entry024022B0 {
    be<u32> mValue0x00;
    be<u32> mValue0x04;
};

PAINTSPLASH_OFFSET(Entry024022B0, mValue0x00, 0x00);
PAINTSPLASH_OFFSET(Entry024022B0, mValue0x04, 0x04);

static void clearTwoEntries_024022B0(Entry024022B0* self)
{
    PAINTSPLASH_FUNC(0x024022B0, void, self);
    for (u32 remaining = 2; remaining != 0; remaining--) {
        u32 value = self->mValue0x00;
        gabi::call<void>(0x0274616C, value, 0xFFFFFFFFu, 0x14u, 0u, 1u, 0u);
        self->mValue0x00 = 0, self->mValue0x04 = 0;
        self = gabi::at<Entry024022B0>(gabi::ea(self) + 8);
    }
}

VERIFY(0x024022B0, clearTwoEntries_024022B0);
