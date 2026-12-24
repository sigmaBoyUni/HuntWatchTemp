#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Experimental {
		namespace Rendering {
			class ScriptableRuntimeReflectionSystemWrapper : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Experimental.Rendering", "ScriptableRuntimeReflectionSystemWrapper", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Experimental.Rendering.IScriptableRuntimeReflectionSystem */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $implementation$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$implementation$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Experimental.Rendering.IScriptableRuntimeReflectionSystem */
				void set_$implementation$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$implementation$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Experimental.Rendering.IScriptableRuntimeReflectionSystem */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_implementation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_implementation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_implementation(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_implementation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Internal_ScriptableRuntimeReflectionSystemWrapper_TickRealtimeProbes(BNM::IL2CPP::Il2CppObject** result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_ScriptableRuntimeReflectionSystemWrapper_TickRealtimeProbes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
				}
				
			};
		}
	}
}
