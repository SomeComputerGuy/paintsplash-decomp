#include "paintsplash.h"

struct FuncVtable024365A4 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
};

struct State024365A4 {
    u8 _pad0xA8[0xA8];
    gptr<FuncVtable024365A4> mField0xA8;
    u8 _pad0xB4[0x08];
    be<s16> mCount0xB4;
    u8 _pad0xB6[0x02];
    be<u8> mField0xB8;
};

PAINTSPLASH_OFFSET(State024365A4, mField0xA8, 0xA8);
PAINTSPLASH_OFFSET(State024365A4, mCount0xB4, 0xB4);
PAINTSPLASH_OFFSET(State024365A4, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(FuncVtable024365A4, mFunc0x1C, 0x1C);

static u32 updateIfCountPositive_024365A4(State024365A4* self)
{
    PAINTSPLASH_FUNC(0x024365A4, u32, self);
    u32 result = 0;
    if (self->mCount0xB4 > 0) {
        result = gabi::call<u32>(0x024364B4, self);
        if (result == 0) {
            self->mField0xB8 = 1;
            gabi::call_ptr<void>(self->mField0xA8->mFunc0x1C, self, 2u, 0u);
        }
    }
    return result;
}

VERIFY(0x024365A4, updateIfCountPositive_024365A4);
