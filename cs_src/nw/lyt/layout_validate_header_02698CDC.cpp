#include "paintsplash.h"

struct FontFile02698CDC {
    be<u32> mMagic;
    be<u16> mByteOrder;
    be<u16> mField0x06;
    be<u32> mVersion;
    be<u32> mSize;
    be<u16> mBlockCount;
};

PAINTSPLASH_OFFSET(FontFile02698CDC, mMagic, 0x00);
PAINTSPLASH_OFFSET(FontFile02698CDC, mByteOrder, 0x04);
PAINTSPLASH_OFFSET(FontFile02698CDC, mVersion, 0x08);
PAINTSPLASH_OFFSET(FontFile02698CDC, mSize, 0x0C);
PAINTSPLASH_OFFSET(FontFile02698CDC, mBlockCount, 0x10);

static u32 layoutValidateHeader02698CDC(FontFile02698CDC* file, u32 expectedMagic, u32 supportedVersion, u32 minimumBlocks)
{
    PAINTSPLASH_FUNC(0x02698CDC, u32, file, expectedMagic, supportedVersion, minimumBlocks);
    bool valid = (u32)file->mMagic == expectedMagic && (u16)file->mByteOrder == 0xFEFF &&
        ((supportedVersion ^ (u32)file->mVersion) & 0xFF000000) == 0 &&
        ((supportedVersion >> 16) & 0xFF) >= (((u32)file->mVersion >> 16) & 0xFF) &&
        (supportedVersion & 0xFF) <= ((u32)file->mVersion & 0xFF) &&
        (u32)file->mSize >= (((minimumBlocks << 3) | (minimumBlocks >> 29)) & ~7u) + 0x14;
    return valid && (u16)file->mBlockCount >= minimumBlocks;
}

VERIFY(0x02698CDC, layoutValidateHeader02698CDC);
