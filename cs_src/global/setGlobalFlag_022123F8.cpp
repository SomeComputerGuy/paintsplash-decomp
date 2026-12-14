#include "paintsplash.h"

struct GlobalFlag022123F8 {
    be<u8> mValue;
};

static void setGlobalFlag_022123F8()
{
    PAINTSPLASH_FUNC(0x022123F8, void);
    gabi::at<GlobalFlag022123F8>(0x100B4704u)->mValue = 1;
}

VERIFY(0x022123F8, setGlobalFlag_022123F8);
