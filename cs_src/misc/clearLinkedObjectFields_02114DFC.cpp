#include "paintsplash.h"
#include "Class_02114EB8.h"

static void clearLinkedObjectFields_02114DFC(Class_02114EB8* self)
{
    PAINTSPLASH_FUNC(0x02114DFC, void, self);
    if (self->field_0x8 == 4u) {
        u32 node = self->field_0x0;
        node != 0 ? (gabi::call<void>(0x02011918, node, 1u, 0u), gabi::call<void>(0x0241406C, node)) : (void)0, self->field_0x8 = 0u, self->field_0x0 = 0u;
    }
}

VERIFY(0x02114DFC, clearLinkedObjectFields_02114DFC);
