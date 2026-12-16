#include "paintsplash.h"

struct Params02267328 {
    be<u32> mWord;
    be<u8> mByte0x4;
    be<u8> mByte0x5;
    be<u8> mByte0x6;
    u8 _pad0x7[1];
};

PAINTSPLASH_SIZE(Params02267328, 8);

static u32 run_02267328(u32 first, u32 second, u32 word, u32 byte4, u32 byte6)
{
    PAINTSPLASH_FUNC(0x02267328, u32, first, second, word, byte4, byte6);
    gabi::Local<Params02267328> params;
    u32 result;
    params->mWord = word, params->mByte0x4 = (u8)byte4, params->mByte0x5 = 0u, params->mByte0x6 = (u8)byte6, result = gabi::call<u32>(0x02266DCCu, first, second, params.a);
    return result;
}

VERIFY(0x02267328, run_02267328);
