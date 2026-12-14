#include "paintsplash.h"

struct Obj027186AC {
    u8 _pad0x32[0x32];
    be<u8> mField0x32;
    u8 _pad0x33;
    be<s32> mValue0x34;
};

PAINTSPLASH_OFFSET(Obj027186AC, mField0x32, 0x32);
PAINTSPLASH_OFFSET(Obj027186AC, mValue0x34, 0x34);

static s32 copyValueOrCall_027186AC(Obj027186AC* self, be<s32>* out)
{
    PAINTSPLASH_FUNC(0x027186AC, s32, self, out);
    if (!out) {
        return -1;
    }
    if (self->mField0x32 == 15) {
        *out = self->mValue0x34;
        return 0;
    }
    return gabi::call<s32>(0x02718660, self, (u32)self->mField0x32, out);
}

VERIFY(0x027186AC, copyValueOrCall_027186AC);
