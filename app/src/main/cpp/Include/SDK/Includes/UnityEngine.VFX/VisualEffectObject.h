#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace VFX {
		class VisualEffectObject : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.VFX", "VisualEffectObject", BNM::Image("UnityEngine.VFXModule.dll"));
			}
			
			
			
		};
	}
}
