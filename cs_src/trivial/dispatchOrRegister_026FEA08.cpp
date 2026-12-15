#include "paintsplash.h"

struct Self026FEA08 {
    u8 _pad0x27[0x27];
    be<u8> mField0x27;
    u8 _pad0x174[0x174 - 0x28];
    be<u32> mField0x174;
};

struct Inner026FEA08 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Self026FEA08, mField0x27, 0x27);
PAINTSPLASH_OFFSET(Self026FEA08, mField0x174, 0x174);
PAINTSPLASH_OFFSET(Inner026FEA08, mField0x2C, 0x2C);

static u32 dispatchOrRegister_026FEA08(Self026FEA08* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x026FEA08, u32, self, argument);
    u32 result = gabi::call<u32>(0x026FE8B8, self, argument);
    if (result == 0) {
        u32 inner = self->mField0x174.get(); self->mField0x27 = 1u | 0u;
        gabi::call_ptr<void>(gabi::at<Inner026FEA08>(inner)->mField0x2C.get(), self);
        return 0u & ~1u;
    }
    gabi::call<void>(0x026FE91C, self, argument);
    return 1u | 0u;
}

VERIFY(0x026FEA08, dispatchOrRegister_026FEA08);
