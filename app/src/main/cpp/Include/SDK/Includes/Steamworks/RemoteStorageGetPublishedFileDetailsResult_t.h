#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct RemoteStorageGetPublishedFileDetailsResult_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "RemoteStorageGetPublishedFileDetailsResult_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		BNM::IL2CPP::Il2CppObject* m_nPublishedFileId;
		BNM::IL2CPP::Il2CppObject* m_nCreatorAppID;
		BNM::IL2CPP::Il2CppObject* m_nConsumerAppID;
		BNM::Structures::Mono::String* m_rgchTitle;
		BNM::Structures::Mono::String* m_rgchDescription;
		BNM::IL2CPP::Il2CppObject* m_hFile;
		BNM::IL2CPP::Il2CppObject* m_hPreviewFile;
		BNM::Types::ulong m_ulSteamIDOwner;
		BNM::Types::uint m_rtimeCreated;
		BNM::Types::uint m_rtimeUpdated;
		int m_eVisibility;
		bool m_bBanned;
		BNM::Structures::Mono::String* m_rgchTags;
		bool m_bTagsTruncated;
		BNM::Structures::Mono::String* m_pchFileName;
		int m_nFileSize;
		int m_nPreviewFileSize;
		BNM::Structures::Mono::String* m_rgchURL;
		int m_eFileType;
		bool m_bAcceptedForUse;
		
		
	};
}
