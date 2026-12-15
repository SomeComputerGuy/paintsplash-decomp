#include "paintsplash.h"

struct Singleton0255CDC8 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton0255CDC8, mRegistered0x14, 0x14);

static void copyAndConvertFloats_0255CDC8(u32 self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x0255CDC8, void, self, first, second);
    gabi::call<void>(0x0226DBCC, self);
    gabi::call<void>(0x022DA938, first, second);
    Singleton0255CDC8* singleton = gabi::call<Singleton0255CDC8*>(0x0211CF98, gabi::load<u32>((0x100B5F3Cu & ~3u)));
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x0255CDC8, copyAndConvertFloats_0255CDC8);
