#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class BecomeChildOfTargetOnStart : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "BecomeChildOfTargetOnStart", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _target() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_target");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Transform */
			void set__target(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_target");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _keepWorldPosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_keepWorldPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__keepWorldPosition(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_keepWorldPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllChildToTransform(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllChildToTransform", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectTarget(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalKeepWorldPosition(bool keepWorldPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalKeepWorldPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](keepWorldPosition);
			}
			
		};
	}
}
