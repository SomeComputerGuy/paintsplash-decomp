#include "paintsplash.h"

struct Nested02389050 {
    u8 _pad0x58[0x58];
    be<s32> mField0x58;
};

struct Object02389050 {
    gptr<Nested02389050> mField0x0;
};

PAINTSPLASH_OFFSET(Nested02389050, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Object02389050, mField0x0, 0x0);

static u8* getNestedField0x58PlusCount_02389050(Object02389050* self)
{
    PAINTSPLASH_FUNC(0x02389050, u8*, self);
    Nested02389050* nested = self->mField0x0.get();
    s32 count = nested->mField0x58;
    if (count == 0) {
        return nullptr;
    }
    return (u8*)&nested->mField0x58 + (u32)count;
}

VERIFY(0x02389050, getNestedField0x58PlusCount_02389050);
