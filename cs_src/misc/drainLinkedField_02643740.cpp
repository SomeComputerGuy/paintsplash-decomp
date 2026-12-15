#include "paintsplash.h"

struct LinkedField02643740 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(LinkedField02643740, mField0x8, 0x8);
PAINTSPLASH_OFFSET(LinkedField02643740, mField0xC, 0xC);
PAINTSPLASH_SIZE(LinkedField02643740, 0x10);

static void drainLinkedField_02643740(LinkedField02643740* self)
{
    PAINTSPLASH_FUNC(0x02643740, void, self);
    u32 current = self->mField0xC;
    while (self->mField0x8 != 0u) {
        gabi::Local<be<u32>> slot;
        *slot = current;
        gabi::call<void>(0x02696688, &self->mField0x8, slot.get());
        gabi::call<void>(0x026436D0, current, 3u);
        current = self->mField0xC;
    }
    gabi::Local<be<u32>> tail;
    *tail = current;
    gabi::Local<be<u32>> link;
    *link = gabi::ea(self) + 0xCu;
    gabi::call<void>(0x0269663C, &self->mField0x8, tail.get(), link.get());
    self->mField0x4 = 0u; self->mField0x0 = 0u;
}

VERIFY(0x02643740, drainLinkedField_02643740);
