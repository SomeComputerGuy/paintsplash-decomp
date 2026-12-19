#include "paintsplash.h"
#include "g_globals.h"

struct Linked02249D48 {
    u8 _pad0x14[0x14];
    gfn mFunc0x14;
};

struct Self02249D48 {
    u8 _pad0x60[0x60];
    be<u32> mField0x60;
    gptr<Linked02249D48> mLinked0x64;
    u8 _pad0x68[0xB1];
    be<u8> mByte0x119;
};

PAINTSPLASH_OFFSET(Linked02249D48, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Self02249D48, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Self02249D48, mLinked0x64, 0x64);
PAINTSPLASH_OFFSET(Self02249D48, mByte0x119, 0x119);

static u32 callVirtualAndStore_02249D48(u32 unused, Self02249D48* self)
{
    PAINTSPLASH_FUNC(0x02249D48, u32, unused, self);
    gabi::call_ptr<void>(self->mLinked0x64->mFunc0x14.get(), reinterpret_cast<u8*>(self) + 0x60);
    u32 result = gabi::call<u32>(0x023E0DCC, g_100B5EE8.get(), (u32)self->mField0x60);
    self->mByte0x119 = (u8)result;
    return result;
}

VERIFY(0x02249D48, callVirtualAndStore_02249D48);
