#include "paintsplash.h"
#include "Class_10039CF4.h"

static void publishStaged02367970(Class_10039CF4* self)
{
    PAINTSPLASH_FUNC(0x02367970, void, self);
    if (self->field_0x14 == 0u) return;
    u32 index = (self->field_0x18 = self->field_0x18 ^ 1u), stride = self->field_0x2B8;
    u32 dest = self->field_0x20 + stride * index, selfAddr = gabi::ea(self);
    for (u32 i = 0; i < 0xA5u; i++) {
        u32 value = gabi::load<u32>(selfAddr + 0x24u + i * 4u);
        gabi::store<u32>(dest + i * 4u, value);
    }
    u32 current = (self->field_0x14 = 0u, self->field_0x18);
    gabi::call<void>(0x0269A234, self, current);
}

VERIFY(0x02367970, publishStaged02367970);
