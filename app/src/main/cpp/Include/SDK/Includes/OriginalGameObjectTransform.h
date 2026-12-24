#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OriginalGameObjectTransform
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OriginalGameObjectTransform", BNM::Image("Assembly-CSharp.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* _thisTransform;
		BNM::Structures::Unity::Vector3 _thisPosition;
		BNM::Structures::Unity::Quaternion _thisRotation;
		
		
	};
}
