#include <stdafx.hpp>
#include "CFileManager.hpp"

RED4ext::CFileManager* RED4ext::CFileManager::Get()
{
    return Raw::FileSystem::Instance;
}

RED4ext::IFile::~IFile()
{
    Raw::FileSystem::Close(this);
}
