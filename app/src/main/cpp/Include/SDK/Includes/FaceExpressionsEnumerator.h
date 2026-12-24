#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FaceExpressionsEnumerator
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FaceExpressionsEnumerator", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* _faceExpressions;
		int _index;
		int _count;
		
		
	};
}
