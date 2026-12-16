#include "paintsplash.h"
struct Inner022D4454 { u8 _opaque; };
struct Object022D4454 { u8 _pad0x4C0[0x4C0]; be<u8> mFlag0x4C0; };
PAINTSPLASH_OFFSET(Object022D4454, mFlag0x4C0, 0x4C0);
static Inner022D4454* getInnerAt0x7A4IfByteSet_022D4454(Object022D4454* self)
{
    PAINTSPLASH_FUNC(0x022D4454, Inner022D4454*, self);
    if (!self->mFlag0x4C0) return nullptr;
    return gabi::at<Inner022D4454>(gabi::ea(self) + 0x7A4u);
}
VERIFY(0x022D4454, getInnerAt0x7A4IfByteSet_022D4454);
