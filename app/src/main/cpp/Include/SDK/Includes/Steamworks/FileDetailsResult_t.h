#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct FileDetailsResult_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "FileDetailsResult_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		BNM::Types::ulong m_ulFileSize;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_FileSHA;
		BNM::Types::uint m_unFlags;
		
		
	};
}
