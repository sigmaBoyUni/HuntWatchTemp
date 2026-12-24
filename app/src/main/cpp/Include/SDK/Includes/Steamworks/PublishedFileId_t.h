#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct PublishedFileId_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "PublishedFileId_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::PublishedFileId_t* Invalid;
		BNM::Types::ulong m_PublishedFileId;
		
		
	};
}
