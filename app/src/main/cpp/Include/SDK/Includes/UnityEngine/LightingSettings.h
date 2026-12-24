#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class LightingSettings : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "LightingSettings", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LightingSettingsDontStripMe() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LightingSettingsDontStripMe", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
