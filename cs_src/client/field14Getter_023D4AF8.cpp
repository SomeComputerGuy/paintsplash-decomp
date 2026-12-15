#include "paintsplash.h"

struct Field14Getter023D4AF8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Field14Getter023D4AF8, mField0x14, 0x14);

static u32 getField0x14_023D4AF8(void* self)
{
    PAINTSPLASH_FUNC(0x023D4AF8, u32, self);
    return gabi::call<Field14Getter023D4AF8*>(0x023D4AA8, self)->mField0x14;
}

VERIFY(0x023D4AF8, getField0x14_023D4AF8);
