#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class BestHoverInteractorGroup : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "BestHoverInteractorGroup", BNM::Image("Oculus.Interaction.dll"));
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _bestInteractorIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bestInteractorIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__bestInteractorIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_bestInteractorIndex");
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
			template <typename T = bool> T TryHover(int betterThan, int skipIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryHover", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](betterThan, skipIndex);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryReplaceHover(int betterThan) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryReplaceHover", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](betterThan);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HoverAtIndex(int interactorIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HoverAtIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactorIndex);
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
			template <typename T = void> T HandleBestInteractorStateChanged(BNM::IL2CPP::Il2CppObject* stateChange) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleBestInteractorStateChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stateChange);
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
			template <typename T = void> T InjectAllInteractorGroupBestHover(void* /*GENERICTYPE*/ interactors) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllInteractorGroupBestHover", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactors);
			}
			
		};
	}
}
