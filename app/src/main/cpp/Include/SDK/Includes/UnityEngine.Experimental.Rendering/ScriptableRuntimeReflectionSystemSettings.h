#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Experimental {
		namespace Rendering {
			class ScriptableRuntimeReflectionSystemSettings

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Experimental.Rendering", "ScriptableRuntimeReflectionSystemSettings", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Experimental.Rendering.ScriptableRuntimeReflectionSystemWrapper */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_Instance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Instance");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Experimental.Rendering.ScriptableRuntimeReflectionSystemWrapper */
				static void set_s_Instance(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_Instance");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T set_Internal_ScriptableRuntimeReflectionSystemSettings_system(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Internal_ScriptableRuntimeReflectionSystemSettings_system", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: UnityEngine.Experimental.Rendering.ScriptableRuntimeReflectionSystemWrapper */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Internal_ScriptableRuntimeReflectionSystemSettings_instance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Internal_ScriptableRuntimeReflectionSystemSettings_instance", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ScriptingDirtyReflectionSystemInstance() {
					static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.Experimental.Rendering::ScriptableRuntimeReflectionSystemSettings::ScriptingDirtyReflectionSystemInstance");
					return (T)__bnm__method__();
				}
				
			};
		}
	}
}
