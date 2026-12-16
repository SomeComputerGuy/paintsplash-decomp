#include "paintsplash.h"
struct Self026A38A4 {
    u8 _pad0x0[0x8];
    be<u32> mField0x8;
};
PAINTSPLASH_OFFSET(Self026A38A4, mField0x8, 0x8);
static void callAndFlushField8_026A38A4(Self026A38A4* self)
{
    PAINTSPLASH_FUNC(0x026A38A4, void, self);
    u32 buffer = gabi::call<u32>(0x026A389Cu, self);
    gabi::call<void>(0xC00043D8u, buffer, (u32)self->mField0x8);
}
VERIFY(0x026A38A4, callAndFlushField8_026A38A4);
