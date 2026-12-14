#include "paintsplash.h"

struct Object02609B34 {
    u8 _opaque;
};

static void setByteAtBasePlusIndex0x1C_02609B34(Object02609B34* base, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02609B34, void, base, index, value);
    gabi::store<u8>(gabi::ea(base) + index + 0x1Cu, (u8)value);
}

VERIFY(0x02609B34, setByteAtBasePlusIndex0x1C_02609B34);
