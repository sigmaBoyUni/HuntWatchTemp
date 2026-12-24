#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			class TeleportArcVisual : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "TeleportArcVisual", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.Locomotion.TeleportInteractor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _interactor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interactor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Locomotion.TeleportInteractor */
				void set__interactor(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_interactor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.LineRenderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _arcRenderer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_arcRenderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.LineRenderer */
				void set__arcRenderer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_arcRenderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _positions() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_positions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3[] */
				void set__positions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_positions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _started() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__started(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEnable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleInteractorPostProcessed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleInteractorPostProcessed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllTeleportArcVisual(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* arcRenderer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllTeleportArcVisual", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, arcRenderer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectInteractor(BNM::IL2CPP::Il2CppObject* interactor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectInteractor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectArcRenderer(BNM::IL2CPP::Il2CppObject* arcRenderer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectArcRenderer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arcRenderer);
				}
				
			};
		}
	}
}
