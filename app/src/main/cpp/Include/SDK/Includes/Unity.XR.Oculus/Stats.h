#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace Oculus {
			class Stats : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.Oculus", "Stats", BNM::Image("Unity.XR.Oculus.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.IntegratedSubsystem */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T m_Display() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Display");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.IntegratedSubsystem */
				static void set_m_Display(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Display");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T m_PluginVersion() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PluginVersion");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_m_PluginVersion(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_PluginVersion");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T get_PluginVersion() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PluginVersion", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.IntegratedSubsystem */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetOculusDisplaySubsystem() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOculusDisplaySubsystem", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
