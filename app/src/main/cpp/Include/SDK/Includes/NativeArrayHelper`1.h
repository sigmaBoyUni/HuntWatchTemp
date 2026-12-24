#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct NativeArrayHelper$1
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "NativeArrayHelper`1", BNM::Image("Oculus.VR.dll"));
		}
		
		void* /*GENERICTYPE*/ UnityNativeArray;
		BNM::IL2CPP::Il2CppObject* _handle;
		
		
	};
}
