#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Experimental {
		namespace Rendering {
			class BuiltinRuntimeReflectionSystem : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Experimental.Rendering", "BuiltinRuntimeReflectionSystem", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TickRealtimeProbes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TickRealtimeProbes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T BuiltinUpdate() {
					static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.Experimental.Rendering::BuiltinRuntimeReflectionSystem::BuiltinUpdate");
					return (T)__bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.Experimental.Rendering.BuiltinRuntimeReflectionSystem */
				template <typename T = UnityEngine::Experimental::Rendering::BuiltinRuntimeReflectionSystem*> static T Internal_BuiltinRuntimeReflectionSystem_New() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_BuiltinRuntimeReflectionSystem_New", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
