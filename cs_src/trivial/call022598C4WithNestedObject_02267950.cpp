#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Nested02267950);

struct Object02267950 {
    u8 _pad0x930[0x930];
    gptr<Nested02267950> mNested0x930;
};

PAINTSPLASH_OFFSET(Object02267950, mNested0x930, 0x930);

static void call022598C4WithNestedObject_02267950(Object02267950* self)
{
    PAINTSPLASH_FUNC(0x02267950, void, self);
    Nested02267950* nested = self->mNested0x930.get();
    if (!nested) return;
    gabi::call<void>(0x022598C4, nested, self);
}

VERIFY(0x02267950, call022598C4WithNestedObject_02267950);
