#include "paintsplash.h"

struct ArchiveSoundInfo026D9010 {
    u8 _pad0xA[0xA];
    be<u8> mVolume;
    be<u8> mRemoteFilter;
    be<u32> mPanMode;
    be<u32> mPanCurve;
};

PAINTSPLASH_OFFSET(ArchiveSoundInfo026D9010, mRemoteFilter, 0xB);
PAINTSPLASH_OFFSET(ArchiveSoundInfo026D9010, mVolume, 0xA);
PAINTSPLASH_OFFSET(ArchiveSoundInfo026D9010, mPanMode, 0xC);
PAINTSPLASH_OFFSET(ArchiveSoundInfo026D9010, mPanCurve, 0x10);

static void applySoundParameters_026D9010(void* self, void* sound, ArchiveSoundInfo026D9010* info)
{
    PAINTSPLASH_FUNC(0x026D9010, void, self, sound, info);
    gabi::call<void>(0x026F8C3C, sound, (f32)(u8)info->mVolume / 127.0f);
    gabi::call<void>(0x026F8D38, sound, (u32)info->mPanMode);
    gabi::call<void>(0x026F8DC0, sound, (u32)info->mPanCurve);
    gabi::call<void>(0x026F8ED0, sound, (u32)info->mRemoteFilter);
}

VERIFY(0x026D9010, applySoundParameters_026D9010);
