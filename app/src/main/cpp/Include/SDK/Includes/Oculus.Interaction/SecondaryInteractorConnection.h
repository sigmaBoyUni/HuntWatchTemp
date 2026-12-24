#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class SecondaryInteractorConnection : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "SecondaryInteractorConnection", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _primaryInteractor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_primaryInteractor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__primaryInteractor(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_primaryInteractor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _secondaryInteractor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_secondaryInteractor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__secondaryInteractor(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_secondaryInteractor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IInteractorView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $PrimaryInteractor$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PrimaryInteractor$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IInteractorView */
			void set_$PrimaryInteractor$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$PrimaryInteractor$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IInteractorView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $SecondaryInteractor$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SecondaryInteractor$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IInteractorView */
			void set_$SecondaryInteractor$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$SecondaryInteractor$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Oculus.Interaction.IInteractorView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PrimaryInteractor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PrimaryInteractor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PrimaryInteractor(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PrimaryInteractor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Oculus.Interaction.IInteractorView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SecondaryInteractor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SecondaryInteractor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SecondaryInteractor(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SecondaryInteractor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllSecondaryInteractorConnection(BNM::IL2CPP::Il2CppObject* primaryInteractor, BNM::IL2CPP::Il2CppObject* secondaryInteractor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllSecondaryInteractorConnection", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](primaryInteractor, secondaryInteractor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectPrimaryInteractor(BNM::IL2CPP::Il2CppObject* interactorView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPrimaryInteractor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactorView);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectSecondaryInteractorConnection(BNM::IL2CPP::Il2CppObject* interactorView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSecondaryInteractorConnection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactorView);
			}
			
		};
	}
}
