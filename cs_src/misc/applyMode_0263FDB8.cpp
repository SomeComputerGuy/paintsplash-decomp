#include "paintsplash.h"

struct Holder0263FDB8 {
    u8 _pad0x44[0x44];
    be<u32> mTable;
    be<u8> mField0x48;
    be<u8> mFlag;
};

PAINTSPLASH_OFFSET(Holder0263FDB8, mTable, 0x44);
PAINTSPLASH_OFFSET(Holder0263FDB8, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Holder0263FDB8, mFlag, 0x49);

static void applyMode_0263FDB8(Holder0263FDB8* self, s32 mode)
{
    PAINTSPLASH_FUNC(0x0263FDB8, void, self, mode);
    u32 table = self->mTable, prepared;
    if (mode == 0) {
        prepared = gabi::call<u32>(0x0263F1E0, 0u, (u32)self->mFlag);
    } else {
        {
            self->mFlag = 0u;
        }
        prepared = gabi::call<u32>(0x0263F1E0, 0u, 0u);
    }
    u32 fn = gabi::load<u32>(table + 0x2C);
    gabi::call_ptr<void>(fn, self, prepared, 0u, 1u);
    {
        self->mField0x48 = 0u;
    }
}

VERIFY(0x0263FDB8, applyMode_0263FDB8);
