#pragma once

#include <cstdint>
#include "RED4ext/CString.hpp"
#include "Raw.hpp"

namespace RED4ext
{
struct IFile
{
    ~IFile() = default; // FIXME: memory leaks

    operator bool() const noexcept
    {
        return ptr;
    }

    uint64_t ptr; // 00
};

struct CFileManager
{
    virtual ~CFileManager() = 0;                                       // 00
    virtual IFile CreateFileReader(CString aPath, uint8_t aFlags) = 0; // 08

    static CFileManager* Get();
};
} // namespace RED4ext

namespace Raw::FileSystem
{
constexpr uint32_t FileSystem_Instance = 3788966949;

constexpr auto Instance = RED4ext::RawPtr<
    /* addr = */ FileSystem_Instance,
    /* type = */ RED4ext::CFileManager*>();
} // namespace Raw::FileSystem
