#include "paintsplash.h"
#include "g_globals.h"

struct Quad0252204C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};
struct MarkObj0252204C {
    u8 _pad[0x4E6];
    be<u8> mByte;
};
struct FlagObj0252204C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj0252204C, mField0x14, 0x14);

PAINTSPLASH_OFFSET(MarkObj0252204C, mByte, 0x4E6);

static u32 copyQuadCallMarkByte0x4E6_0252204C(Quad0252204C* src)
{
    PAINTSPLASH_FUNC(0x0252204C, u32, src);
    gabi::Local<Quad0252204C> tmp;
    tmp->mField0x0 = src->mField0x0, tmp->mField0x4 = src->mField0x4, tmp->mField0x8 = src->mField0x8, tmp->mField0xC = src->mField0xC;
    u32 result = gabi::call<u32>(0x0226DBCC, tmp.get());
    gabi::at<MarkObj0252204C>(result)->mByte = 0;
    u32 flagObj = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlagObj0252204C>(flagObj)->mField0x14 = 1;
    return flagObj;
}

VERIFY(0x0252204C, copyQuadCallMarkByte0x4E6_0252204C);
