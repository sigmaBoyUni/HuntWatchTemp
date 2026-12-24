#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct WorkRequest
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "WorkRequest", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_DelagateCallback;
		BNM::IL2CPP::Il2CppObject* m_DelagateState;
		BNM::IL2CPP::Il2CppObject* m_WaitHandle;
		
		
	};
}
