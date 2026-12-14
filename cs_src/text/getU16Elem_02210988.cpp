#include "paintsplash.h"

static u16* getU16Elem_02210988(u16* base, u32 index)
{
    PAINTSPLASH_FUNC(0x02210988, u16*, base, index);
    return base + index;
}

VERIFY(0x02210988, getU16Elem_02210988);
