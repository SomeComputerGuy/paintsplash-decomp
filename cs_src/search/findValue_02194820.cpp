#include "paintsplash.h"

struct U32Cell02194820 {
    be<u32> mValue;
};

struct PtrCell02194820 {
    gptr<U32Cell02194820> mPtr;
};

static U32Cell02194820* findValue_02194820(PtrCell02194820* start, PtrCell02194820* end, U32Cell02194820* value)
{
    PAINTSPLASH_FUNC(0x02194820, U32Cell02194820*, start, end, value);
    U32Cell02194820* current = start->mPtr;
    U32Cell02194820* finish =
        end->mPtr;
    if (current == finish) {
        return current;
    }
    u32 target = value->mValue;
    for (;;) {
        if (current->mValue == target) {
            return current;
        }
        current = gabi::at<U32Cell02194820>(gabi::ea(current) + 4u);
        if (current == finish) {
            return current;
        }
    }
}

VERIFY(0x02194820, findValue_02194820);
