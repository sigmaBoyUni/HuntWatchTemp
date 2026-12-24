#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct GetAppDependenciesResult_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "GetAppDependenciesResult_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		BNM::IL2CPP::Il2CppObject* m_nPublishedFileId;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_rgAppIDs;
		BNM::Types::uint m_nNumAppDependencies;
		BNM::Types::uint m_nTotalNumAppDependencies;
		
		
	};
}
