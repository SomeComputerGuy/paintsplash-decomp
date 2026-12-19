#include "paintsplash.h"
#include "Class_0223E8AC.h"

PAINTSPLASH_OPAQUE(Element0223E8AC);

static void call0223D618WithIndexedElement_0223E8AC(Class_0223E8AC* self)
{
    PAINTSPLASH_FUNC(0x0223E8AC, void, self);
    u32 index = self->field_0x19C.get();
    u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    u32 elementAddress = gabi::load<u32>(self->field_0x180.get() + offset);
    gabi::call<void>(0x0223D618, gabi::at<Element0223E8AC>(elementAddress));
}

VERIFY(0x0223E8AC, call0223D618WithIndexedElement_0223E8AC);
