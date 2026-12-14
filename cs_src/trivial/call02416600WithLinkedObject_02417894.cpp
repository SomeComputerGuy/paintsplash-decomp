#include "paintsplash.h"

PAINTSPLASH_OPAQUE(LinkedObject02417894);

struct Object02417894 {
    u8 _pad0x20[0x20];
    gptr<LinkedObject02417894> mLinkedObject0x20;
};

PAINTSPLASH_OFFSET(Object02417894, mLinkedObject0x20, 0x20);

static u32 call02416600WithLinkedObject_02417894(Object02417894* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x02417894, u32, self, first, second);
    LinkedObject02417894* linkedObject = self->mLinkedObject0x20;
    if (!linkedObject) return 0;
    return gabi::call<u32>(0x02416600, linkedObject, first, second);
}

VERIFY(0x02417894, call02416600WithLinkedObject_02417894);
