#include "paintsplash.h"

struct Obj027418C4 {
    u8 _opaque;
};

struct Globals027418C4 {
    be<u32> mObject;
    u8 _pad0x4[0x7C];
    be<u8> mInitialised;
};

PAINTSPLASH_OFFSET(Globals027418C4, mObject, 0x0);
PAINTSPLASH_OFFSET(Globals027418C4, mInitialised, 0x80);

static Globals027418C4* globals027418C4()
{
    return gabi::at<Globals027418C4>(gabi::cpu->r[13] - 0x7F64u);
}

static void initAndCall_027418C4(Obj027418C4* argument)
{
    PAINTSPLASH_FUNC(0x027418C4, void, argument);
    gabi::cpu->r[11] = gabi::cpu->r[1];
    Obj027418C4* object = gabi::call<Obj027418C4*>(0x0274E910);
    Globals027418C4* globals;
    globals = globals027418C4();
    if (globals->mInitialised == 0) {
        globals->mInitialised = 1;
        gabi::call<void>(0x027461B8, gabi::at<u8>(0x02741894u));
    }
    globals->mObject = gabi::ea(object);
    Obj027418C4* tailObject;
    gabi::tail_ptr<void>(0x0274E968);
    (void)argument;
}

VERIFY(0x027418C4, initAndCall_027418C4);
