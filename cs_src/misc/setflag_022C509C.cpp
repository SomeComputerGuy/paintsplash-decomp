#include "paintsplash.h"

struct Target022C509C {
    u8 _pad0x520[0x520];
    be<u32> mField0x520;
    u8 _pad0x524[0x524];
    be<u32> mField0xA48;
};

PAINTSPLASH_OFFSET(Target022C509C, mField0x520, 0x520);
PAINTSPLASH_OFFSET(Target022C509C, mField0xA48, 0xA48);

static void setFlag_022C509C(Target022C509C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022C509C, void, self, value);
    u32 result = gabi::call<u32>(0x022C46DC, self, 0x100);
    u32 flags = self->mField0x520.get();
    if (result != 0) {
        self->mField0x520 = flags & ~0x10000u, self->mField0xA48 = 0;
        return;
    }
    if (value != 0) {
        flags |= 0x10000;
    } else {
        flags &= ~0x10000u;
    }
    self->mField0xA48 = value, self->mField0x520 = flags;
}

VERIFY(0x022C509C, setFlag_022C509C);
