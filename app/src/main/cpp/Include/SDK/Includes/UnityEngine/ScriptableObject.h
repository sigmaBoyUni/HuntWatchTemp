#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ScriptableObject : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ScriptableObject", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.ScriptableObject */
		template <typename T = UnityEngine::ScriptableObject*> static T CreateInstance(BNM::Structures::Mono::String* className) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 1);
			return __bnm__method__(className);
		}
		/* @brief Orig Type: UnityEngine.ScriptableObject */
		template <typename T = UnityEngine::ScriptableObject*> static T CreateInstance_1(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 1);
			return __bnm__method__(type);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> static T CreateInstance_2() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CreateScriptableObject(UnityEngine::ScriptableObject* self) {
			static auto __bnm__method__ = (T(*)(UnityEngine::ScriptableObject*))BNM::GetExternMethod("UnityEngine::ScriptableObject::CreateScriptableObject");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: UnityEngine.ScriptableObject */
		template <typename T = UnityEngine::ScriptableObject*> static T CreateScriptableObjectInstanceFromName(BNM::Structures::Mono::String* className) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::ScriptableObject::CreateScriptableObjectInstanceFromName");
			return (T)__bnm__method__(className);
		}
		/* @brief Orig Type: UnityEngine.ScriptableObject */
		template <typename T = UnityEngine::ScriptableObject*> static T CreateScriptableObjectInstanceFromType(BNM::MonoType* type, bool applyDefaultsAndReset) {
			static auto __bnm__method__ = (T(*)(BNM::MonoType*, bool))BNM::GetExternMethod("UnityEngine::ScriptableObject::CreateScriptableObjectInstanceFromType");
			return (T)__bnm__method__(type, applyDefaultsAndReset);
		}
		
	};
}
