#include "paintsplash.h"

struct VoiceCheckLocal026E3C04 {
    be<u32> mKind0x0;
    be<u64> mZeroSecond0x4;
    be<u64> mZeroFirst0xC;
};

PAINTSPLASH_OFFSET(VoiceCheckLocal026E3C04, mKind0x0, 0x0);
PAINTSPLASH_OFFSET(VoiceCheckLocal026E3C04, mZeroSecond0x4, 0x4);
PAINTSPLASH_OFFSET(VoiceCheckLocal026E3C04, mZeroFirst0xC, 0xC);
PAINTSPLASH_SIZE(VoiceCheckLocal026E3C04, 0x14);

static u32 checkVoiceOffsets_026E3C04(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x026E3C04, u32, first, second);
    gabi::Local<VoiceCheckLocal026E3C04> local;
    local->mKind0x0 = 0x00190000u, local->mZeroSecond0x4 = second, local->mZeroFirst0xC = first;
    u32 result = gabi::call<u32>(0xc0004b18, local.get());
    u32 xored = result ^ 1u;
    u32 count = xored != 0u ? (u32)__builtin_clz(xored) : 32u;
    return rotl32(count, 27) & 0x07FFFFFFu;
}

VERIFY(0x026E3C04, checkVoiceOffsets_026E3C04);
