#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class SyncSceneToStreamLayer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "SyncSceneToStreamLayer", BNM::Image("Unity.Animation.Rigging.dll"));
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
				/* @brief Orig Type: UnityEngine.Animations.IAnimationJob */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T job() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("job");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Animations.IAnimationJob */
				void set_job(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("job");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.IAnimationJobData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Data() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Animations.Rigging.IAnimationJobData */
				void set_m_Data(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T m_RigIndices() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RigIndices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
				void set_m_RigIndices(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RigIndices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Initialize(BNM::IL2CPP::Il2CppObject* animator, void* /*GENERICTYPE*/ layers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator, layers);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Update(void* /*GENERICTYPE*/ layers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](layers);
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
				
			};
		}
	}
}
