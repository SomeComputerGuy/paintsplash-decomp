#include "paintsplash.h"

struct FileBufferResource026A4B84;

template <class T> struct ResourceLink026A4B84 {
    be<s32> mDelta;
    T* get() const {
        s32 delta = mDelta;
        return delta == 0 ? nullptr : reinterpret_cast<T*>(reinterpret_cast<u8*>(const_cast<ResourceLink026A4B84*>(this)) + delta);
    }
};

struct StridedBuffer026A4B84 {
    gptr<u8> mData;
    be<u32> mSliceSize;
    u8 _pad0[4];
    be<u16> mElementStride;
    be<u16> mMode;
};

struct FileBufferResource026A4B84 {
    StridedBuffer026A4B84 mGpu;
    be<u32> mFlags;
    ResourceLink026A4B84<void> mData;
};

struct MeshBufferRecord026A4B84 {
    u8 _pad0[0x14];
    ResourceLink026A4B84<FileBufferResource026A4B84> mBuffer;
    u8 _pad1[4];
};

struct ParameterDescriptor026A4B84 {
    u8 _pad0[0x17];
    be<u8> mMeshCount;
    u8 _pad1[0xC];
    ResourceLink026A4B84<MeshBufferRecord026A4B84> mMeshes;
};

PAINTSPLASH_OFFSET(StridedBuffer026A4B84, mSliceSize, 0x4);
PAINTSPLASH_OFFSET(FileBufferResource026A4B84, mData, 0x14);
PAINTSPLASH_OFFSET(MeshBufferRecord026A4B84, mBuffer, 0x14);
PAINTSPLASH_SIZE(MeshBufferRecord026A4B84, 0x1C);
PAINTSPLASH_OFFSET(ParameterDescriptor026A4B84, mMeshCount, 0x17);
PAINTSPLASH_OFFSET(ParameterDescriptor026A4B84, mMeshes, 0x24);

static void initializeParameterBuffers_026A4B84(ParameterDescriptor026A4B84* self)
{
    PAINTSPLASH_FUNC(0x026A4B84, void, self);
    u32 count = self->mMeshCount;
    for (u32 index = 0; index < count; ++index) {
        MeshBufferRecord026A4B84* mesh = self->mMeshes.get() + index;
        FileBufferResource026A4B84* buffer = mesh->mBuffer.get();
        gabi::call<void>(0x026997E4, buffer, buffer->mData.get(), (u32)buffer->mGpu.mSliceSize, 1u);
        gabi::call<void>(0x0269A234, buffer, 0u);
    }
}

VERIFY(0x026A4B84, initializeParameterBuffers_026A4B84);
