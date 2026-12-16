#include "paintsplash.h"

struct Result0255CFAC {
    u8 _pad0x18[0x18];
    be<f32> mValue0x18;
};

struct Singleton0255CFAC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Result0255CFAC, mValue0x18, 0x18);
PAINTSPLASH_OFFSET(Singleton0255CFAC, mRegistered0x14, 0x14);

static f32 copyAndClampFloat_0255CFAC(u32 self)
{
    PAINTSPLASH_FUNC(0x0255CFAC, f32, self);
    f32 value;
    u32 converted = (value = gabi::load<f32>((0x10079D1Cu & ~3u)), gabi::call<u32>(0x0226DBCC, self));
    Result0255CFAC* result = gabi::call<Result0255CFAC*>(0x022DB718, converted);
    f32 fieldValue = result->mValue0x18;
    if (!(fieldValue < gabi::load<f32>((0x10079D00u & ~3u)))) {
        value = fieldValue;
    }
    Singleton0255CFAC* singleton = gabi::call<Singleton0255CFAC*>(0x0211CF98, gabi::load<u32>((0x100B5F3Cu & ~3u)));
    singleton->mRegistered0x14 = 1u;
    return value;
}

VERIFY(0x0255CFAC, copyAndClampFloat_0255CFAC);
