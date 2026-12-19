#include "paintsplash.h"
#include "Class_02698CDC.h"

static u32 layoutValidateHeader02698CDC(Class_02698CDC* file, u32 expectedMagic, u32 supportedVersion, u32 minimumBlocks)
{
    PAINTSPLASH_FUNC(0x02698CDC, u32, file, expectedMagic, supportedVersion, minimumBlocks);
    bool valid = (u32)file->field_0x0 == expectedMagic && (u16)file->field_0x4 == 0xFEFF &&
        ((supportedVersion ^ (u32)file->field_0x8) & 0xFF000000) == 0 &&
        ((supportedVersion >> 16) & 0xFF) >= (((u32)file->field_0x8 >> 16) & 0xFF) &&
        (supportedVersion & 0xFF) <= ((u32)file->field_0x8 & 0xFF) &&
        (u32)file->field_0xC >= (((minimumBlocks << 3) | (minimumBlocks >> 29)) & ~7u) + 0x14;
    return valid && (u16)file->field_0x10 >= minimumBlocks;
}

VERIFY(0x02698CDC, layoutValidateHeader02698CDC);
