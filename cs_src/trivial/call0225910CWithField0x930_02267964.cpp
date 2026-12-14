#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked02267964);

struct Holder02267964 {
    u8 _pad0x930[0x930];
    gptr<Linked02267964> mField0x930;
};

PAINTSPLASH_OFFSET(Holder02267964, mField0x930, 0x930);

static void call0225910CWithField0x930_02267964(Holder02267964* self)
{
    PAINTSPLASH_FUNC(0x02267964, void, self);
    Linked02267964* linked = self->mField0x930.get();
    if (linked == nullptr)
        return;
    gabi::call<void>(0x0225910C, linked);
}

VERIFY(0x02267964, call0225910CWithField0x930_02267964);
