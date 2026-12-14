#include "paintsplash.h"

struct LinkedObject023BB158 {
    u8 _pad0x14[0x14];
    be<u8> mEnabled;
};

struct Holder023BB158 {
    u8 _pad0x50[0x50];
    gptr<LinkedObject023BB158> mLinked;
};

PAINTSPLASH_OFFSET(LinkedObject023BB158, mEnabled, 0x14);
PAINTSPLASH_OFFSET(Holder023BB158, mLinked, 0x50);

static void markLinkedObject_023BB158(Holder023BB158* self)
{
    PAINTSPLASH_FUNC(0x023BB158, void, self);
    LinkedObject023BB158* linked = self->mLinked.get();
    if (gabi::ea(linked) == 0u) return;
    linked->mEnabled = 1u;
}

VERIFY(0x023BB158, markLinkedObject_023BB158);
