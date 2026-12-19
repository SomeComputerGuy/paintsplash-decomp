#include "paintsplash.h"
#include "g_globals.h"

struct Quad02522284 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};
struct MarkObj02522284 {
    u8 _pad[0x4E4];
    be<u8> mByte;
};
struct FlagObj02522284 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj02522284, mField0x14, 0x14);

PAINTSPLASH_OFFSET(MarkObj02522284, mByte, 0x4E4);

static u32 copyQuadCallMarkByte0x4E4_02522284(Quad02522284* src)
{
    PAINTSPLASH_FUNC(0x02522284, u32, src);
    gabi::Local<Quad02522284> tmp;
    tmp->mField0x0 = src->mField0x0, tmp->mField0x4 = src->mField0x4, tmp->mField0x8 = src->mField0x8, tmp->mField0xC = src->mField0xC;
    u32 result = gabi::call<u32>(0x0226DBCC, tmp.get());
    gabi::at<MarkObj02522284>(result)->mByte = 0;
    u32 flagObj = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlagObj02522284>(flagObj)->mField0x14 = 1;
    return flagObj;
}

VERIFY(0x02522284, copyQuadCallMarkByte0x4E4_02522284);
