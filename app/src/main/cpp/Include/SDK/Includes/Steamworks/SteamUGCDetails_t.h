#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamUGCDetails_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamUGCDetails_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_nPublishedFileId;
		int m_eResult;
		int m_eFileType;
		BNM::IL2CPP::Il2CppObject* m_nCreatorAppID;
		BNM::IL2CPP::Il2CppObject* m_nConsumerAppID;
		BNM::Structures::Mono::String* m_rgchTitle;
		BNM::Structures::Mono::String* m_rgchDescription;
		BNM::Types::ulong m_ulSteamIDOwner;
		BNM::Types::uint m_rtimeCreated;
		BNM::Types::uint m_rtimeUpdated;
		BNM::Types::uint m_rtimeAddedToUserList;
		int m_eVisibility;
		bool m_bBanned;
		bool m_bAcceptedForUse;
		bool m_bTagsTruncated;
		BNM::Structures::Mono::String* m_rgchTags;
		BNM::IL2CPP::Il2CppObject* m_hFile;
		BNM::IL2CPP::Il2CppObject* m_hPreviewFile;
		BNM::Structures::Mono::String* m_pchFileName;
		int m_nFileSize;
		int m_nPreviewFileSize;
		BNM::Structures::Mono::String* m_rgchURL;
		BNM::Types::uint m_unVotesUp;
		BNM::Types::uint m_unVotesDown;
		float m_flScore;
		BNM::Types::uint m_unNumChildren;
		
		
	};
}
