#include "paintsplash.h"

struct FarBlockOwner023D6528 {
    be<u8> mActive;
    u8 _pad0x8[0x7];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(FarBlockOwner023D6528, mField0x8, 0x8);

static void initFarBlock_023D6528(FarBlockOwner023D6528* self)
{
    PAINTSPLASH_FUNC(0x023D6528, void, self);
    u32 selfEa = gabi::ea(self);
    u32 block = selfEa + 0x1572C;
    f32 constant;
    (gabi::store<u8>(block + 0x280, 0));
    if (self->mActive.get() == 0) {
        return;
    }
    constant = *gabi::at<be<f32>>(0x100410E4u);
    for (u32 i = 0; i < 0x48; i++) {
        (gabi::call<void>(0x023EC0E8, gabi::at<u8>(selfEa + 0xC + i * 0x4B8)), gabi::store<u8>(block + i, 0), gabi::store<f32>(block + 0x48 + i * 4, constant));
    }
    (gabi::store<u32>(block + 0x168, 0), self->mField0x8 = 0, gabi::store<u32>(block + 0x184, 0), gabi::store<u32>(block + 0x180, 0), gabi::store<u32>(block + 0x188, 0), gabi::store<u32>(block + 0x174, 0), gabi::store<u32>(block + 0x284, 0), gabi::store<u32>(block + 0x170, 0), gabi::store<u32>(block + 0x178, 0), gabi::store<u32>(block + 0x16C, 0), gabi::store<u32>(block + 0x17C, 0), gabi::store<u32>(block + 0x18C, 0), self->mActive = 0);
}

VERIFY(0x023D6528, initFarBlock_023D6528);
