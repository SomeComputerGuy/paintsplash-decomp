#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Sub0215899C);
PAINTSPLASH_OPAQUE(First0215899C);
PAINTSPLASH_OPAQUE(Second0215899C);
PAINTSPLASH_OPAQUE(PolledEntry0215899C);

struct PollHolder0215899C {
    u8 _pad0x120[0x120];
    be<u32> mFlags0x120;
    u8 _pad0x1F8[0x1F8 - 0x124];
    Sub0215899C mSub0x1F8;
};

PAINTSPLASH_OFFSET(PollHolder0215899C, mFlags0x120, 0x120);
PAINTSPLASH_OFFSET(PollHolder0215899C, mSub0x1F8, 0x1F8);

static void pollEntry_0215899C(PollHolder0215899C* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0215899C, void, self, arg);
    First0215899C* first = gabi::call<First0215899C*>(0x02414A40, &self->mSub0x1F8);
    Second0215899C* second = gabi::call<Second0215899C*>(0x02134AD0, first);
    gabi::call<void>(0x0215F818, second, arg, 0u);
    u32 remaining = 0x43u;
    u32 index = 0;
    for (;;) {
        PolledEntry0215899C* entry = gabi::call<PolledEntry0215899C*>(0x02160044, second, index);
        if (gabi::call<u32>(0x0215F71C, entry) != 0) return;
        --remaining;
        ++index;
        if (remaining == 0) {
            self->mFlags0x120 = self->mFlags0x120 & 0xFFFFFFFBu;
            return;
        }
    }
}

VERIFY(0x0215899C, pollEntry_0215899C);
