#include "paintsplash.h"

struct Word2_027210E8 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
};

struct ValueHolder027210E8 {
    u8 _pad0x80[0x80];
    be<u32> mField0x80;
};

PAINTSPLASH_OFFSET(ValueHolder027210E8, mField0x80, 0x80);

static u32 addRange027210E8_027210E8(ValueHolder027210E8* self, u32 arg4, u32* arg5Out, Word2_027210E8* arg6Pair)
{
    PAINTSPLASH_FUNC(0x027210E8, u32, self, arg4, arg5Out, arg6Pair);
    Word2_027210E8* local = gabi::at<Word2_027210E8>(gabi::native_sp() + 8u);
    gabi::store<u32>(gabi::native_sp() + 8u, 0u), local->mWord0x4 = 0;
    if ((s32)arg4 == 0) {
        return 0xFF676984u;
    }
    if (arg5Out == nullptr) {
        return 0xFF676984u;
    }
    if (arg6Pair == nullptr) {
        return 0xFF676984u;
    }
    gabi::call<void>(0x0271F388, arg4, 0xCu, 1u);
    gabi::call<void>(0x0271F718, self, local, 4u, arg4);
    u32 word0 = local->mWord0x0, word4 = local->mWord0x4, field80 = self->mField0x80, pair0 = arg6Pair->mWord0x0, pair4 = arg6Pair->mWord0x4;
    u64 step1 = (u64)(u32)~word4 + field80 + 1;
    u64 step2 = (u64)(u32)~word0 + (step1 >> 32); u64 step3 = (u64)pair4 + (u32)step1; u32 newWord4 = (u32)step3; u64 step4 = (u64)pair0; step4 += (u32)step2; step4 += step3 >> 32;
    u32 newWord0 = (u32)step4;
    arg6Pair->mWord0x4 = newWord4, arg6Pair->mWord0x0 = newWord0;
    *gabi::at<be<u32>>(gabi::ea(arg5Out)) = word4;
    return 0x001E8486u;
}

VERIFY(0x027210E8, addRange027210E8_027210E8);
