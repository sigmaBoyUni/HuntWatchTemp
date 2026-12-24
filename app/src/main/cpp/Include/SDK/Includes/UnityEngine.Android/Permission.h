#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Android {
		struct Permission
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Android", "Permission", BNM::Image("UnityEngine.AndroidJNIModule.dll"));
			}
			
			static BNM::IL2CPP::Il2CppObject* m_UnityPermissions;
			
			
		};
	}
}
