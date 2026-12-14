#include "paintsplash.h"

struct GlobalFlag02212408 {
    be<u8> mValue;
};

static void clearGlobalFlag_02212408()
{
    PAINTSPLASH_FUNC(0x02212408, void);
    gabi::at<GlobalFlag02212408>(0x100B4704u)->mValue = 0;
}

VERIFY(0x02212408, clearGlobalFlag_02212408);
