#include "paintsplash.h"

struct Singleton02215530 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Singleton02215530, mField0xC, 0xC);

static u32 loadSingletonField02215530()
{
    PAINTSPLASH_FUNC(0x02215530, u32);
    u32 obj = gabi::load<u32>(0x100B4718u);
    if (obj == 0) {
        gabi::call<void>(0x022151F4);
        obj = gabi::load<u32>(0x100B4718u);
    }
    return (u32)gabi::at<Singleton02215530>(obj)->mField0xC;
}

VERIFY(0x02215530, loadSingletonField02215530);
