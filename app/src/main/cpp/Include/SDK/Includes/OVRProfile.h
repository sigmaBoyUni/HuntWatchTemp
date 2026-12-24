#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRProfile : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRProfile", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_id() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_id", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_userName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_userName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_locale() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_locale", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_ipd() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ipd", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_eyeHeight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eyeHeight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_eyeDepth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eyeDepth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_neckHeight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_neckHeight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRProfile/State */
		template <typename T = int> T get_state() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_state", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
