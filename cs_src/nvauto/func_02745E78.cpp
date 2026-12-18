#include "paintsplash.h"

static void func_02745E78()
{
    PAINTSPLASH_FUNC(0x02745E78, void);
    gabi::call<void>(0x027462C0, 9);
}

VERIFY(0x02745E78, func_02745E78);
