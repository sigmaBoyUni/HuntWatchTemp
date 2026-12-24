#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct AddUGCDependencyResult_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "AddUGCDependencyResult_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		BNM::IL2CPP::Il2CppObject* m_nPublishedFileId;
		BNM::IL2CPP::Il2CppObject* m_nChildPublishedFileId;
		
		
	};
}
