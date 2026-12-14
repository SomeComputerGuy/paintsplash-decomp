#include "paintsplash.h"

struct LinkedObject02375A50;

struct LinkHolder02375A50 {
    u8 _pad0x184[0x184];
    gptr<LinkedObject02375A50> mLinked;
};

struct LinkedObject02375A50 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(LinkHolder02375A50, mLinked, 0x184);

static void linkObject_02375A50(LinkHolder02375A50* self, LinkedObject02375A50* other)
{
    PAINTSPLASH_FUNC(0x02375A50, void, self, other);
    self->mLinked = other;
    if (other == nullptr) {
        return;
    }
    gabi::call<void>(0x02379F5C, other, self);
}

VERIFY(0x02375A50, linkObject_02375A50);
