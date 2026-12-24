#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class BestSelectInteractorGroup : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "BestSelectInteractorGroup", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: Oculus.Interaction.IInteractor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _bestInteractor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bestInteractor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IInteractor */
			void set__bestInteractor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_bestInteractor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.InteractorGroup/InteractorPredicate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T IsNormalAndShouldHoverPredicate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsNormalAndShouldHoverPredicate");
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.InteractorGroup/InteractorPredicate */
			static void set_IsNormalAndShouldHoverPredicate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("IsNormalAndShouldHoverPredicate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.InteractorGroup/InteractorPredicate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T IsHoverAndShouldUnhoverPredicate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsHoverAndShouldUnhoverPredicate");
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.InteractorGroup/InteractorPredicate */
			static void set_IsHoverAndShouldUnhoverPredicate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("IsHoverAndShouldUnhoverPredicate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.InteractorGroup/InteractorPredicate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T IsHoverAndShoulSelectPredicate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsHoverAndShoulSelectPredicate");
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.InteractorGroup/InteractorPredicate */
			static void set_IsHoverAndShoulSelectPredicate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("IsHoverAndShoulSelectPredicate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.InteractorGroup/InteractorPredicate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T IsHover() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsHover");
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.InteractorGroup/InteractorPredicate */
			static void set_IsHover(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("IsHover");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ShouldHover() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldHover", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ShouldUnhover() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldUnhover", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ShouldSelect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldSelect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ShouldUnselect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldUnselect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Hover() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Hover", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryHover(void* /*GENERICTYPE*/ whenHover) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryHover", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](whenHover);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Unhover() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unhover", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Select() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Select", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Unselect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unselect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Preprocess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Preprocess", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Process() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Enable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Disable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnsuscribeBestInteractor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsuscribeBestInteractor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleBestInteractorStateChanged(BNM::IL2CPP::Il2CppObject* stateChange) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleBestInteractorStateChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stateChange);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasCandidate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasCandidate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasInteractable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasInteractable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasSelectedInteractable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasSelectedInteractable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CandidateProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CandidateProperties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllInteractorGroupBestSelect(void* /*GENERICTYPE*/ interactors) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllInteractorGroupBestSelect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactors);
			}
			
		};
	}
}
