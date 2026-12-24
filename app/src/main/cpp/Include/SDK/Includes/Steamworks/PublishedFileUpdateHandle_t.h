#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct PublishedFileUpdateHandle_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "PublishedFileUpdateHandle_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::PublishedFileUpdateHandle_t* Invalid;
		BNM::Types::ulong m_PublishedFileUpdateHandle;
		
		
	};
}
