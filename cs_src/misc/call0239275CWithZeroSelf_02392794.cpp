#include "paintsplash.h"

struct Owner02392794 {
    u8 _opaque;
};

static void call0239275CWithZeroSelf_02392794(Owner02392794* self)
{
    PAINTSPLASH_FUNC(0x02392794, void, self);
    gabi::call<void>(0x0239275C, 0u, self);
}

VERIFY(0x02392794, call0239275CWithZeroSelf_02392794);
