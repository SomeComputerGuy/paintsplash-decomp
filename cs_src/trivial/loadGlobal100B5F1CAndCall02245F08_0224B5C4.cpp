#include "paintsplash.h"

static void loadGlobal100B5F1CAndCall02245F08_0224B5C4()
{
    PAINTSPLASH_FUNC(0x0224B5C4, void);
    gabi::call<void>(0x02245F08, gabi::at<be<u32>>(0x100B5F1Cu)->get());
}

VERIFY(0x0224B5C4, loadGlobal100B5F1CAndCall02245F08_0224B5C4);
