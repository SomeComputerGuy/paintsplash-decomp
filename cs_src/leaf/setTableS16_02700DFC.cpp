#include "paintsplash.h"

static void setTableS16_02700DFC(u32 index, s32 value)
{
    PAINTSPLASH_FUNC(0x02700DFC, void, index, value);
    gabi::at<be<u16>>(0x10187934)[index] = (u16)value;
}

VERIFY(0x02700DFC, setTableS16_02700DFC);
