#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class OverrideRigLayer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "OverrideRigLayer", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Animations.Rigging.Rig */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Rig() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Rig");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Animations.Rigging.Rig */
				void set_m_Rig(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Rig");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_Active() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Active");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_Active(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Active");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.IRigConstraint[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Constraints() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Constraints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Animations.Rigging.IRigConstraint[] */
				void set_m_Constraints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Constraints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Animations.IAnimationJob[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Jobs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Jobs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Animations.IAnimationJob[] */
				void set_m_Jobs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Jobs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $isInitialized$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isInitialized$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$isInitialized$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isInitialized$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Animations.Rigging.Rig */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rig() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rig", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_rig(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rig", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_active() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_active", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_active(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_active", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_name() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_name", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.IRigConstraint[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_constraints() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_constraints", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Animations.IAnimationJob[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_jobs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_jobs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_isInitialized() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isInitialized", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_isInitialized(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isInitialized", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Initialize(BNM::IL2CPP::Il2CppObject* animator) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Update() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsValid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
