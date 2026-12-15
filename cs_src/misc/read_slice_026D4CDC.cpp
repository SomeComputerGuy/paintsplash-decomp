#include "paintsplash.h"
struct StreamSlice026D4CDC {
    u8 _pad0x88[0x88];
    be<u32> mPosition0x88;
    u8 _pad0x8C[4];
    be<u32> mBegin0x90;
    be<u32> mLength0x94;
};
PAINTSPLASH_OFFSET(StreamSlice026D4CDC, mPosition0x88, 0x88);
PAINTSPLASH_OFFSET(StreamSlice026D4CDC, mBegin0x90, 0x90);
PAINTSPLASH_OFFSET(StreamSlice026D4CDC, mLength0x94, 0x94);
static s32 readSlice026D4CDC(StreamSlice026D4CDC* self, void* dest, u32 bytes)
{
    PAINTSPLASH_FUNC(0x026D4CDC, s32, self, dest, bytes);
    u32 end = self->mBegin0x90 + self->mLength0x94, current = self->mPosition0x88 + (end - end);
    if (current + bytes > end) bytes = (end - current + 31u) & 0xFFFFFFE0u;
    return gabi::call<s32>(0x026D3E00u, self, dest, bytes);
}
VERIFY(0x026D4CDC, readSlice026D4CDC);
