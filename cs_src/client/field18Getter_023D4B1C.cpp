#include "paintsplash.h"

struct Field18Getter023D4B1C {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Field18Getter023D4B1C, mField0x18, 0x18);

static u32 getField0x18_023D4B1C(void* self)
{
    PAINTSPLASH_FUNC(0x023D4B1C, u32, self);
    return gabi::call<Field18Getter023D4B1C*>(0x023D4AA8, self)->mField0x18;
}

VERIFY(0x023D4B1C, getField0x18_023D4B1C);
