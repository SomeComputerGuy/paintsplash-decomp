#include "paintsplash.h"
struct Dst0223D908 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
    be<u32> mThird0x8;
};
struct Src0223D908 {
    u8 _pad0x4[0x4];
    be<u32> mFirst0x4;
    be<u32> mSecond0x8;
    be<u32> mThird0xC;
};
PAINTSPLASH_OFFSET(Src0223D908, mFirst0x4, 0x4);
PAINTSPLASH_OFFSET(Src0223D908, mThird0xC, 0xC);
static void copyThreeWords_0223D908(Dst0223D908* dst, Src0223D908* src)
{
    PAINTSPLASH_FUNC(0x0223D908, void, dst, src);
    dst->mFirst0x0 = src->mFirst0x4;
    dst->mSecond0x4 = src->mSecond0x8;
    dst->mThird0x8 = src->mThird0xC;
}
VERIFY(0x0223D908, copyThreeWords_0223D908);
