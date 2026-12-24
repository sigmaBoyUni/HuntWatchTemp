#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class InteractableRegistry$2 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "InteractableRegistry`2", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<TInteractable> */
			template <typename T = void* /*GENERICTYPE*/> static T _interactables() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interactables");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<TInteractable> */
			static void set__interactables(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_interactables");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Register(void* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Register", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Unregister(void* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unregister", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: Oculus.Interaction.InteractableRegistry`2/InteractableSet<TInteractor,TInteractable> */
			template <typename T = void* /*GENERICTYPE*/> T List(void* interactor, void* /*GENERICTYPE*/ onlyInclude) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("List", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, onlyInclude);
			}
			/* @brief Orig Type: Oculus.Interaction.InteractableRegistry`2/InteractableSet<TInteractor,TInteractable> */
			template <typename T = void* /*GENERICTYPE*/> T List_1(void* interactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("List", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
			}
			/* @brief Orig Type: Oculus.Interaction.InteractableRegistry`2/InteractableSet<TInteractor,TInteractable> */
			template <typename T = void* /*GENERICTYPE*/> T List_2() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("List", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
