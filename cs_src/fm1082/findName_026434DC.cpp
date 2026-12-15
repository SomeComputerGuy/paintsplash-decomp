#include "paintsplash.h"

static s32 findName_026434DC(const char* source)
{
    PAINTSPLASH_FUNC(0x026434DC, s32, source);
    u32 sourceEA = gabi::ea(source);
    for (s32 idx = 0; idx < 0x21; idx++) {
        const char* name = gabi::call<const char*>(0x026434B0, (u32)idx);
        if (!name)
            continue;
        u32 nameEA = gabi::ea(name);
        u32 i = 0;
        while (true) {
            u8 first = gabi::load<u8>(nameEA + i), second = gabi::load<u8>(sourceEA + i);
            if (first != second)
                break;
            if (first == 0)
                return idx;
            i++;
        }
    }
    return -1;
}

VERIFY(0x026434DC, findName_026434DC);
