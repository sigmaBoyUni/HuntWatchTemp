#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Behaviour : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Behaviour", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_enabled() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Behaviour::get_enabled");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_enabled(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::Behaviour::set_enabled");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isActiveAndEnabled() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Behaviour::get_isActiveAndEnabled");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		
	};
}
