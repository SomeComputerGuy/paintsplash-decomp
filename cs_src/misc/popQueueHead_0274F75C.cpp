#include "paintsplash.h"
#include "Class_100B2CF0.h"

static u32 popQueueHead0274F75C(Class_100B2CF0* self, u32 limit)
{
    PAINTSPLASH_FUNC(0x0274F75C, u32, self, limit);
    if (self->field_0x4.get() == 0) {
        return 0;
    }
    u32 head = self->field_0x14.get();
    if (head == 0) {
        return 0;
    }
    if (self->field_0xC.get() < limit) {
        return 0;
    }
    u32 next = gabi::call<u32>(0x0274F744, gabi::ea(self), head);
    gabi::store<u32>(gabi::ea(self) + 0x14u, next),
    self->mCount0x10 = self->mCount0x10.get() + 1u;
    return head;
}

VERIFY(0x0274F75C, popQueueHead0274F75C);
