#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class FocusExitEventArgs : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "FocusExitEventArgs", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $interactionGroup$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$interactionGroup$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup */
					void set_$interactionGroup$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$interactionGroup$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractionManager */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $manager$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$manager$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractionManager */
					void set_$manager$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$manager$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T $isCanceled$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isCanceled$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_$isCanceled$(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isCanceled$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_interactionGroup() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactionGroup", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_interactionGroup(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_interactionGroup", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRFocusInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_interactableObject() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactableObject", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_interactableObject(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_interactableObject", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractionManager */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_manager() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_manager", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_manager(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_manager", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isCanceled() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isCanceled", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_isCanceled(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isCanceled", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					
				};
			}
		}
	}
}
