#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Collections {
		struct NativeArrayDisposeJob
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Collections", "NativeArrayDisposeJob", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* Data;
			
			
		};
	}
}
