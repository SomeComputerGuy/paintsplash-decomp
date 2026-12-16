#include "paintsplash.h"

struct VoiceRequest026EAC40 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u8> mField0x14;
    u8 _pad0x3[3];
    be<u32> mField0x18;
    be<u32> mField0x1C;
    u8 _pad0x8[8];
};

PAINTSPLASH_SIZE(VoiceRequest026EAC40, 0x28);
PAINTSPLASH_OFFSET(VoiceRequest026EAC40, mField0x10, 0x10);
PAINTSPLASH_OFFSET(VoiceRequest026EAC40, mField0x14, 0x14);
PAINTSPLASH_OFFSET(VoiceRequest026EAC40, mField0x18, 0x18);
PAINTSPLASH_OFFSET(VoiceRequest026EAC40, mField0x1C, 0x1C);

static VoiceRequest026EAC40* createVoiceRequest026EAC40(VoiceRequest026EAC40* request)
{
    PAINTSPLASH_FUNC(0x026EAC40, VoiceRequest026EAC40*, request);
    if (!request) request = gabi::at<VoiceRequest026EAC40>(gabi::call<u32>(0x02413DAC, 0x28u));
    if (request) {
        request->mField0x10 = 0, request->mField0x14 = 0, request->mField0x18 = 0, request->mField0x1C = 0, request->mField0x0 = 0, request->mField0x4 = 0, request->mField0x8 = 0, request->mField0xC = 0;
    }
    return request;
}

VERIFY(0x026EAC40, createVoiceRequest026EAC40);
