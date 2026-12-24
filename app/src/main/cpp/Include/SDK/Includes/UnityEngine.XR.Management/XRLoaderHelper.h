#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Management {
			class XRLoaderHelper : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.XR.Management", "XRLoaderHelper", BNM::Image("Unity.XR.Management.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,UnityEngine.ISubsystem> */
				template <typename T = void* /*GENERICTYPE*/> T m_SubsystemInstanceMap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SubsystemInstanceMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,UnityEngine.ISubsystem> */
				void set_m_SubsystemInstanceMap(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SubsystemInstanceMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: T */
				template <typename T = void*> T GetLoadedSubsystem() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLoadedSubsystem", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartSubsystem() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartSubsystem", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StopSubsystem() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopSubsystem", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DestroySubsystem() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroySubsystem", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CreateSubsystem(void* /*GENERICTYPE*/ descriptors, BNM::Structures::Mono::String* id) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSubsystem", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](descriptors, id);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CreateIntegratedSubsystem(void* /*GENERICTYPE*/ descriptors, BNM::Structures::Mono::String* id) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateIntegratedSubsystem", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](descriptors, id);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CreateStandaloneSubsystem(void* /*GENERICTYPE*/ descriptors, BNM::Structures::Mono::String* id) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateStandaloneSubsystem", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](descriptors, id);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Deinitialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deinitialize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
