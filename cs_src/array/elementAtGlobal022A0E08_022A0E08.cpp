#include "paintsplash.h"

struct GlobalElement022A0E08 {
    u8 _opaque[0x1C];
};

PAINTSPLASH_SIZE(GlobalElement022A0E08, 0x1C);

static GlobalElement022A0E08* elementAtGlobal022A0E08_022A0E08(u32 index)
{
    PAINTSPLASH_FUNC(0x022A0E08, GlobalElement022A0E08*, index);
    return gabi::at<GlobalElement022A0E08>(0x100B4A04u + index * 0x1Cu);
}

VERIFY(0x022A0E08, elementAtGlobal022A0E08_022A0E08);
