#include "paintsplash.h"

struct Prepared026D65D8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Prepared026D65D8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Prepared026D65D8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Prepared026D65D8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Prepared026D65D8, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Prepared026D65D8, mField0x10, 0x10);

static s32 tryPrepareAndCommit_026D65D8(u32 unusedR3, u32 fourth, u32 fifth, u32 sixth, u32 seventh)
{
    PAINTSPLASH_FUNC(0x026D65D8, s32, unusedR3, fourth, fifth, sixth, seventh);
    if ((fifth & 7u) != 0u) return 0;
    u32 needed = gabi::call<u32>(0x026D5414, unusedR3, fourth);
    if (sixth < needed) return 0;
    gabi::Local<Prepared026D65D8> prepared;
    s32 state = gabi::call<s32>(0x026D172C, fourth, prepared.get());
    u32 extra = state != 0 ? (u32)prepared->mField0x10 : 0u;
    gabi::call<void>(0x02701220, seventh, fifth, sixth, extra);
    return 1;
}

VERIFY(0x026D65D8, tryPrepareAndCommit_026D65D8);
