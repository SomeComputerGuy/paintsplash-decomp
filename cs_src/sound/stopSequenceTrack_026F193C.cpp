#include "paintsplash.h"

struct SequenceTrack026F193C {
    u8 _pad0x1[0x1];
    be<u8> mActive0x1;
};

PAINTSPLASH_OFFSET(SequenceTrack026F193C, mActive0x1, 0x1);

static void stopSequenceTrack_026F193C(SequenceTrack026F193C* self)
{
    PAINTSPLASH_FUNC(0x026F193C, void, self);
    gabi::call<void>(0x026F1870, self, 0xFFFFFFFFu);
    gabi::call<void>(0x026F18F8, self);
    self->mActive0x1 = 0;
}

VERIFY(0x026F193C, stopSequenceTrack_026F193C);
