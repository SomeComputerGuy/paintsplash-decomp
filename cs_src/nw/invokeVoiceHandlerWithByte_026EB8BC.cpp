#include "paintsplash.h"

struct VoiceHandlerOwner026EB8BC {
    be<u32> mVtable;
};

struct VoiceHandlerByte026EB8BC {
    be<u8> mValue;
};

static void invokeVoiceHandlerWithByte_026EB8BC(VoiceHandlerOwner026EB8BC* self, u32 unused4, u32 unused5, u32 byteValue, u32 value)
{
    PAINTSPLASH_FUNC(0x026EB8BC, void, self, unused4, unused5, byteValue, value);
    u32 target = gabi::load<u32>((u32)self->mVtable + 0x24u); gabi::Local<VoiceHandlerByte026EB8BC> local;
    local->mValue = (u8)byteValue;
    gabi::call_ptr<void>(target, self, unused4, unused5, value, local.get());
}

VERIFY(0x026EB8BC, invokeVoiceHandlerWithByte_026EB8BC);
