#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HitInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HitInfo", BNM::Image("UnityEngine.InputLegacyModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* target;
		BNM::IL2CPP::Il2CppObject* camera;
		
		
	};
}
