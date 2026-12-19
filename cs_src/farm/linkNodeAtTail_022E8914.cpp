#include "paintsplash.h"
#include "Class_022E8914.h"

struct LinkNode022E8914 {
    be<u32> mField0x00;
};
static void linkNodeAtTail_022E8914(Class_022E8914* self, LinkNode022E8914* node)
{
    PAINTSPLASH_FUNC(0x022E8914, void, self, node);
    gabi::store<u32>(gabi::ea(node) + 0xF24u, gabi::ea(self));
    u32 offset = self->field_0xF38.get();
    for (u32 i = 0; i < 2u; i++) {
        gabi::store<u32>(gabi::ea(node) + offset + i * 4u, 0);
    }
    if (gabi::load<u32>(self->field_0xF2C.get()) == 0) {
        self->field_0xF30.set(gabi::ea(node));
        self->field_0xF34.set(self->field_0xF30.get());
        return;
    }
    gabi::store<u32>(self->field_0xF34.get() + self->field_0xF38.get() + 4u, gabi::ea(node));
    gabi::store<u32>(gabi::ea(node) + self->field_0xF38.get(), gabi::load<u32>(self->field_0xF2C.get()));
    self->field_0xF34.set(gabi::ea(node));
}

VERIFY(0x022E8914, linkNodeAtTail_022E8914);
