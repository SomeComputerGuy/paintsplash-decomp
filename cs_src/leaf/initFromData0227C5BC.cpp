#include "paintsplash.h"
#include "Class_0228CE5C.h"

static void initFromData0227C5BC(Class_0228CE5C* self, u8* data)
{
    PAINTSPLASH_FUNC(0x0227C5BC, void, self, data);
    if (data == nullptr || gabi::load<u8>(gabi::ea(data)) == 0u) {
        gabi::tail_ptr<void>(0x0227C544u, self);
        return;
    }
    u32 dataEa = gabi::ea(data);
    self->field_0x8 = dataEa, self->field_0x0 = dataEa + 0x4u, self->field_0x4 = dataEa + 0x218u,
    self->field_0xC = 1u;
}

VERIFY(0x0227C5BC, initFromData0227C5BC);
