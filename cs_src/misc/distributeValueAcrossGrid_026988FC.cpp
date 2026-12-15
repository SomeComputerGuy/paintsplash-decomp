#include "paintsplash.h"

struct GridSource026988FC {
    be<u8> mByte0x0;
    be<u8> mByte0x1;
    u8 _pad0x2[0x8];
    be<u16> mWord0xA;
    be<u16> mWord0xC;
    be<u16> mWord0xE;
    be<u16> mWord0x10;
    be<u16> mWord0x12;
};

struct GridDest026988FC {
    u8 _pad0x7[0x7];
    be<u8> mByte0x7;
    be<u16> mWord0x8;
    be<u16> mWord0xA;
    be<u16> mWord0xC;
    be<u16> mWord0xE;
    be<u16> mWord0x10;
};

PAINTSPLASH_OFFSET(GridSource026988FC, mByte0x0, 0x0);
PAINTSPLASH_OFFSET(GridSource026988FC, mByte0x1, 0x1);
PAINTSPLASH_OFFSET(GridSource026988FC, mWord0xA, 0xA);
PAINTSPLASH_OFFSET(GridSource026988FC, mWord0xC, 0xC);
PAINTSPLASH_OFFSET(GridSource026988FC, mWord0xE, 0xE);
PAINTSPLASH_OFFSET(GridSource026988FC, mWord0x10, 0x10);
PAINTSPLASH_OFFSET(GridSource026988FC, mWord0x12, 0x12);
PAINTSPLASH_OFFSET(GridDest026988FC, mByte0x7, 0x7);
PAINTSPLASH_OFFSET(GridDest026988FC, mWord0x8, 0x8);
PAINTSPLASH_OFFSET(GridDest026988FC, mWord0xA, 0xA);
PAINTSPLASH_OFFSET(GridDest026988FC, mWord0xC, 0xC);
PAINTSPLASH_OFFSET(GridDest026988FC, mWord0xE, 0xE);
PAINTSPLASH_OFFSET(GridDest026988FC, mWord0x10, 0x10);

static void distributeValueAcrossGrid_026988FC(GridDest026988FC* dest, u32 value, GridSource026988FC* source)
{
    PAINTSPLASH_FUNC(0x026988FC, void, dest, value, source);
    u32 cellWidth = source->mWord0xC; u32 cellHeight = source->mWord0xE; u32 firstByte = source->mByte0x0;
    u32 cellArea = cellWidth * cellHeight; u32 secondByte = source->mByte0x1;
    u32 row = cellArea != 0 ? value / cellArea : 0u; dest->mByte0x7 = (u8)secondByte;
    u32 rowProduct = row * cellArea; u32 wordAtA = source->mWord0xA;
    u32 remainder = value - rowProduct; dest->mWord0x10 = (u16)wordAtA;
    u32 column = cellWidth != 0 ? remainder / cellWidth : 0u; u32 wordAt10 = source->mWord0x10;
    u32 columnProduct = column * cellWidth; dest->mWord0x8 = (u16)wordAt10;
    u32 columnBase = column * (secondByte + 1u); u32 remainderInCell = remainder - columnProduct;
    u32 scaledRemainder = remainderInCell * (firstByte + 1u); u32 wordAt12 = source->mWord0x12;
    dest->mWord0xA = (u16)wordAt12; dest->mWord0xE = (u16)(columnBase + 1u); dest->mWord0xC = (u16)(scaledRemainder + 1u);
}

VERIFY(0x026988FC, distributeValueAcrossGrid_026988FC);
