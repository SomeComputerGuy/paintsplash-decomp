#include "paintsplash.h"

struct Field10Getter023D4AD4 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Field10Getter023D4AD4, mField0x10, 0x10);

static u32 getField0x10_023D4AD4(void* self)
{
    PAINTSPLASH_FUNC(0x023D4AD4, u32, self);
    return gabi::call<Field10Getter023D4AD4*>(0x023D4AA8, self)->mField0x10;
}

VERIFY(0x023D4AD4, getField0x10_023D4AD4);
