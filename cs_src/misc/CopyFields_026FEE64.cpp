#include "paintsplash.h"

struct CopySource026FEE64 {
    u8 _pad0x1E4[0x1E4];
    be<u32> mField0x1E4;
    be<u32> mField0x1E8;
    u8 _pad0x1EC[0x498 - 0x1EC];
    be<u32> mField0x498;
};

struct CopyDest026FEE64 {
    u8 _pad0x04[0x04];
    be<u32> mField0x04;
    u8 _pad0x08[0x7C - 0x08];
    be<u32> mField0x7C;
    be<u32> mField0x80;
};

struct CopyOther026FEE64 {
    u8 _pad0x08[0x08];
    be<u32> mField0x08;
};

PAINTSPLASH_OFFSET(CopySource026FEE64, mField0x1E4, 0x1E4);
PAINTSPLASH_OFFSET(CopySource026FEE64, mField0x1E8, 0x1E8);
PAINTSPLASH_OFFSET(CopySource026FEE64, mField0x498, 0x498);
PAINTSPLASH_OFFSET(CopyDest026FEE64, mField0x04, 0x04);
PAINTSPLASH_OFFSET(CopyDest026FEE64, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(CopyDest026FEE64, mField0x80, 0x80);
PAINTSPLASH_OFFSET(CopyOther026FEE64, mField0x08, 0x08);

static void copyFields026FEE64(CopySource026FEE64* src, CopyDest026FEE64* dst, const CopyOther026FEE64* other, u32 offset)
{
    PAINTSPLASH_FUNC(0x026FEE64, void, src, dst, other, offset);
    dst->mField0x04 = src->mField0x1E4, dst->mField0x80 = src->mField0x1E8, dst->mField0x7C = (u32)other->mField0x08 + offset - 1u, src->mField0x498 = (u32)src->mField0x498 + (u32)src->mField0x1E4;
}

VERIFY(0x026FEE64, copyFields026FEE64);
