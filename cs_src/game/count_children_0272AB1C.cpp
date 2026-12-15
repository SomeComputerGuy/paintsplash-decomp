#include "paintsplash.h"

struct Child0272AB1C {
    u8 _pad0x00[0x80];
    be<u32> id;
};

struct ChildOwner0272AB1C {
    u8 _pad0x00[0x48];
    gptr<gptr<Child0272AB1C>> children;
    u8 _pad0x4C[0x44];
    be<u8> count;
};

PAINTSPLASH_OFFSET(Child0272AB1C, id, 0x80);
PAINTSPLASH_OFFSET(ChildOwner0272AB1C, children, 0x48);
PAINTSPLASH_OFFSET(ChildOwner0272AB1C, count, 0x90);

static u8 countChildren_0272AB1C(ChildOwner0272AB1C* self, s32 id)
{
    PAINTSPLASH_FUNC(0x0272AB1C, u8, self, id);
    u8 matches = 0;
    if (id < 0)
        return matches;
    for (u32 index = 0; index < self->count; ++index) {
        const Child0272AB1C* child = self->children[index];
        if (child->id == (u32)id)
            ++matches;
    }
    return matches;
}

VERIFY(0x0272AB1C, countChildren_0272AB1C);
