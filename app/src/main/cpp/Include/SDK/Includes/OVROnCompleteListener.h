#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVROnCompleteListener : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVROnCompleteListener", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T onSuccess() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onSuccess", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T onFailure() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onFailure", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
