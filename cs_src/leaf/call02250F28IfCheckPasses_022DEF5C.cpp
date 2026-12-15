#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022DEF5C);

static void call02250F28IfCheckPasses_022DEF5C(Object022DEF5C* self)
{
    PAINTSPLASH_FUNC(0x022DEF5C, void, self);
    if (gabi::call<u32>(0x022DEED8, self, 1u) == 0u) return;
    gabi::call<void>(0x02250F28, gabi::ea(self) + 0xCu, gabi::load<u32>(0x100B5058u));
}

VERIFY(0x022DEF5C, call02250F28IfCheckPasses_022DEF5C);
