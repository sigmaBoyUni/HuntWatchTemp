#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class IMaterialModifier
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "IMaterialModifier", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetModifiedMaterial(BNM::IL2CPP::Il2CppObject* baseMaterial) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetModifiedMaterial", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](baseMaterial);
			}
			
		};
	}
}
