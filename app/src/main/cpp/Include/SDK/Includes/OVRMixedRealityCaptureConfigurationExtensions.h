#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRMixedRealityCaptureConfigurationExtensions

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRMixedRealityCaptureConfigurationExtensions", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ApplyTo(BNM::IL2CPP::Il2CppObject* dest, BNM::IL2CPP::Il2CppObject* source) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyTo", 2);
			return __bnm__method__(dest, source);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ReadFrom(BNM::IL2CPP::Il2CppObject* dest, BNM::IL2CPP::Il2CppObject* source) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadFrom", 2);
			return __bnm__method__(dest, source);
		}
		
	};
}
