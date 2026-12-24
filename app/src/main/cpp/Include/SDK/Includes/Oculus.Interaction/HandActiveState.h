#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class HandActiveState : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "HandActiveState", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _hand() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__hand(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_hand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Input.IHand */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Hand() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Hand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Input.IHand */
			void set_Hand(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Hand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Active() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			template <typename T = void> T InjectAllHandActiveState(BNM::IL2CPP::Il2CppObject* hand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllHandActiveState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectHand(BNM::IL2CPP::Il2CppObject* hand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHand", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
			}
			
		};
	}
}
