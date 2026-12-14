#include <stdafx.hpp>
#include "CFileManager.hpp"

RED4ext::CFileManager* RED4ext::CFileManager::Get()
{
    return Raw::FileSystem::Instance;
}
