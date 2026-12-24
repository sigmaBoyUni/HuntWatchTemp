#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class RigConstraint$3 : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "RigConstraint`3", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_Weight() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Weight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_Weight(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_Weight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: TData */
				template <typename T = void*> T m_Data() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: TData */
				void set_m_Data(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("m_Data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: TBinder */
				template <typename T = void*> static T s_Binder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Binder");
					return __bnm__field__();
				}
				/* @param value Orig Type: TBinder */
				static void set_s_Binder(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("s_Binder");
					__bnm__field__.Set(value);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnValidate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: TData& */
				template <typename T = void*> T get_data() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_data", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_weight() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_weight", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_weight(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_weight", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Animations.IAnimationJob */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateJob(BNM::IL2CPP::Il2CppObject* animator) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateJob", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DestroyJob(BNM::IL2CPP::Il2CppObject* job) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyJob", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](job);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateJob(BNM::IL2CPP::Il2CppObject* job) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateJob", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](job);
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.IAnimationJobBinder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_Animations_Rigging_IRigConstraint_get_binder() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.Animations.Rigging.IRigConstraint.get_binder", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.IAnimationJobData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_Animations_Rigging_IRigConstraint_get_data() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.Animations.Rigging.IRigConstraint.get_data", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Component */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_Animations_Rigging_IRigConstraint_get_component() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.Animations.Rigging.IRigConstraint.get_component", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
