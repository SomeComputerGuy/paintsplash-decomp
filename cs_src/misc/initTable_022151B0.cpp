#include "paintsplash.h"

static void initTable_022151B0()
{
    PAINTSPLASH_FUNC(0x022151B0, void);
    be<u32>* table = gabi::at<be<u32>>(0x100D8758);
    be<u32>* p = table + 16;
    do {
        *--p = 0;
    } while (p != table);
    u32 src = 0x10024A4C;
    for (u32 i = 0; i < 12; ++i) {
        src += 0x20;
        u32 value = gabi::at<be<u32>>(src)->get();
        u32 index = (value & 0x3FFFFFFFu) << 2;
        *gabi::at<be<u32>>(0x100D8758 + index) = src;
    }
}

VERIFY(0x022151B0, initTable_022151B0);
