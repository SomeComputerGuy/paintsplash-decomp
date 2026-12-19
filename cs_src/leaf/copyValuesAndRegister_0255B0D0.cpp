#include "paintsplash.h"
#include "g_globals.h"

struct SourceValues0255B0D0 {
    u8 _pad0x27C[0x27C];
    be<u32> mField0x27C;
    be<u32> mField0x280;
    be<u32> mField0x284;
};

struct Dest0255B0D0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Singleton0255B0D0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SourceValues0255B0D0, mField0x27C, 0x27C);
PAINTSPLASH_OFFSET(SourceValues0255B0D0, mField0x280, 0x280);
PAINTSPLASH_OFFSET(SourceValues0255B0D0, mField0x284, 0x284);
PAINTSPLASH_OFFSET(Dest0255B0D0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Dest0255B0D0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Dest0255B0D0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Singleton0255B0D0, mField0x14, 0x14);

static void copyValuesAndRegister_0255B0D0(u32 argument, Dest0255B0D0* dest)
{
    PAINTSPLASH_FUNC(0x0255B0D0, void, argument, dest);
    SourceValues0255B0D0* source = gabi::call<SourceValues0255B0D0*>(0x0226DBCC, argument);
    u32 value = source->mField0x27C.get();
    dest->mField0x0 = value;
    value = source->mField0x280.get();
    dest->mField0x4 = value;
    value = source->mField0x284.get();
    dest->mField0x8 = value;
    Singleton0255B0D0* singleton = gabi::call<Singleton0255B0D0*>(0x0211CF98, g_100B5F3C.get());
    singleton->mField0x14 = 1u;
}

VERIFY(0x0255B0D0, copyValuesAndRegister_0255B0D0);
