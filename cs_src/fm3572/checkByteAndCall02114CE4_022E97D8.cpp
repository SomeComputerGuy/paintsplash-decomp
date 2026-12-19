#include "paintsplash.h"
#include "g_globals.h"

struct Pair022E97D8 {
    be<u32> mWords[2];
};

PAINTSPLASH_OFFSET(Pair022E97D8, mWords, 0x00);

struct Self022E97D8 {
    u8 _pad0x00[0xBB0];
    be<u32> mWords[2];
    u8 _pad0xBB8[0xC26 - 0xBB8];
    be<u8> mField0xC26;
};

PAINTSPLASH_OFFSET(Self022E97D8, mWords, 0xBB0);
PAINTSPLASH_OFFSET(Self022E97D8, mField0xC26, 0xC26);

static u32 checkByteAndCall02114CE4_022E97D8(Self022E97D8* self)
{
    PAINTSPLASH_FUNC(0x022E97D8, u32, self);
    u32 result = 0;
    if (self->mField0xC26.get() != 0) {
        gabi::Local<Pair022E97D8> argument;
        u32 ret;
        argument->mWords[0] = self->mWords[0], argument->mWords[1] = self->mWords[1], ret = gabi::call<u32>(0x02114CE4, g_100B5F3C.get(), argument.get());
        result = (ret ^ 1u) & 0xFFu;
    }
    return result;
}

VERIFY(0x022E97D8, checkByteAndCall02114CE4_022E97D8);
