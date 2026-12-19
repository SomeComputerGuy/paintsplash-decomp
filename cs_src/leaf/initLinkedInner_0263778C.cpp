#include "paintsplash.h"
#include "Class_02637EE0.h"

struct Inner0263778C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

static void initLinkedInner_0263778C(Class_02637EE0* self)
{
    PAINTSPLASH_FUNC(0x0263778C, void, self);
    u32 selfAddr = gabi::ea(self);
    u32 nested = gabi::load<u32>(gabi::load<u32>(selfAddr + 4u) + 4u);
    gabi::call<void>(0x02637718, self, nested);
    u32 linked = gabi::load<u32>(selfAddr + 4u);
    gabi::store<u32>(linked + 4u, linked), self->field_0x8 = 0u, linked = gabi::load<u32>(selfAddr + 4u), gabi::store<u32>(linked, linked), linked = gabi::load<u32>(selfAddr + 4u), gabi::store<u32>(linked + 8u, linked);
}

VERIFY(0x0263778C, initLinkedInner_0263778C);
