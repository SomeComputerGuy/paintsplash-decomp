#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Nested022678A0);

struct Object022678A0 {
    u8 _pad0x930[0x930];
    gptr<Nested022678A0> mNested0x930;
};

PAINTSPLASH_OFFSET(Object022678A0, mNested0x930, 0x930);

static void call02259128WithNestedObject_022678A0(Object022678A0* self, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x022678A0, void, self, floatValue);
    Nested022678A0* nested = self->mNested0x930.get();
    if (!nested) return;
    gabi::call<void>(0x02259128, nested, self, floatValue);
}

VERIFY(0x022678A0, call02259128WithNestedObject_022678A0);
