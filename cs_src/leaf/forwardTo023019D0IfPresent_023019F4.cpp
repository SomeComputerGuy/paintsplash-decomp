#include "paintsplash.h"

struct Middle023019F4 {
    gptr<void> mPtr0x0;
};

struct Outer023019F4 {
    u8 _pad0x80[0x80];
    gptr<Middle023019F4> mPtr0x80;
};

PAINTSPLASH_OFFSET(Middle023019F4, mPtr0x0, 0x0);
PAINTSPLASH_OFFSET(Outer023019F4, mPtr0x80, 0x80);

static void forwardTo023019D0IfPresent_023019F4(Outer023019F4* self)
{
    PAINTSPLASH_FUNC(0x023019F4, void, self);
    Middle023019F4* middle = self->mPtr0x80.get();
    if (!middle) return;
    void* nested = middle->mPtr0x0.get();
    if (!nested) return;
    gabi::call<void>(0x023019D0, self, nested);
}

VERIFY(0x023019F4, forwardTo023019D0IfPresent_023019F4);
