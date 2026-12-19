#include "paintsplash.h"
#include "Class_026437E4.h"

static void drainLinkedField_02643740(Class_026437E4* self)
{
    PAINTSPLASH_FUNC(0x02643740, void, self);
    u32 current = self->field_0xC;
    while (self->field_0x8 != 0u) {
        gabi::Local<be<u32>> slot;
        *slot = current;
        gabi::call<void>(0x02696688, &self->field_0x8, slot.get());
        gabi::call<void>(0x026436D0, current, 3u);
        current = self->field_0xC;
    }
    gabi::Local<be<u32>> tail;
    *tail = current;
    gabi::Local<be<u32>> link;
    *link = gabi::ea(self) + 0xCu;
    gabi::call<void>(0x0269663C, &self->field_0x8, tail.get(), link.get());
    self->field_0x4 = 0u; self->field_0x0 = 0u;
}

VERIFY(0x02643740, drainLinkedField_02643740);
