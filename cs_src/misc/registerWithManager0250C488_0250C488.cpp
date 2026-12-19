#include "paintsplash.h"
#include "g_globals.h"

struct StackObj0250C488 {
    be<u32> mWord0x10;
    be<u32> mWord0x14;
    be<u32> mWord0x18;
    be<u32> mWord0x1C;
    be<u32> mWord0x20;
    be<u32> mWord0x24;
    be<u32> mWord0x28;
    be<u32> mWord0x2C;
    be<u32> mWord0x30;
    be<u32> mWord0x34;
    be<u32> mWord0x38;
    be<u32> mWord0x3C;
    be<u32> mWord0x40;
    be<u32> mWord0x44;
};

struct AuxObj0250C488 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
};

struct FlagHolder0250C488 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlagHolder0250C488, mField0x14, 0x14);

static void registerWithManager0250C488(u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8)
{
    PAINTSPLASH_FUNC(0x0250C488, void, arg3, arg4, arg5, arg6, arg7, arg8);
    gabi::FrameLocal<StackObj0250C488> obj(0x10);
    gabi::FrameLocal<be<u32>> frameWord(8);
    gabi::FrameLocal<AuxObj0250C488> aux(0x48);
    u32 singleton;
    singleton = gabi::call<u32>(0x0211CF98, g_100B5F3C.get()), obj->mWord0x10 = 0, obj->mWord0x14 = 0xFFFFFFFFu, obj->mWord0x18 = 0, obj->mWord0x1C = 0, obj->mWord0x20 = 0, obj->mWord0x24 = 0, obj->mWord0x28 = 0, obj->mWord0x30 = 0, obj->mWord0x34 = 0, obj->mWord0x38 = 1, obj->mWord0x3C = 0, obj->mWord0x40 = 0, obj->mWord0x44 = 0, *frameWord = 0;
    gabi::call<void>(0x0250B810, singleton, obj.get(), arg4, arg6, arg7, arg8, 0x1Bu, 0u);
    gabi::call<void>(0x0274DF3C, aux.get(), 0xCu);
    aux->mWord0x0 = gabi::call<u32>(0x0211E564, arg5), obj->mWord0x40 = gabi::ea(aux.get()), gabi::at<FlagHolder0250C488>(singleton)->mField0x14 = 1, gabi::call<void>(0x0224B440, arg3, obj.get());
}

VERIFY(0x0250C488, registerWithManager0250C488);
