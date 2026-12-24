#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Samples {
			namespace PalmMenu {
				class PalmMenuExample : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Samples.PalmMenu", "PalmMenuExample", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
					}
					
					/* @brief Orig Type: Oculus.Interaction.PokeInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _menuInteractable() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_menuInteractable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.PokeInteractable */
					void set__menuInteractable(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_menuInteractable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _menuParent() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_menuParent");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.GameObject */
					void set__menuParent(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_menuParent");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.RectTransform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _menuPanel() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_menuPanel");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.RectTransform */
					void set__menuPanel(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_menuPanel");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.RectTransform[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _buttons() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buttons");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.RectTransform[] */
					void set__buttons(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_buttons");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.RectTransform[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _paginationDots() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_paginationDots");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.RectTransform[] */
					void set__paginationDots(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_paginationDots");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.RectTransform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _selectionIndicatorDot() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_selectionIndicatorDot");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.RectTransform */
					void set__selectionIndicatorDot(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_selectionIndicatorDot");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.AnimationCurve */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _paginationButtonScaleCurve() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_paginationButtonScaleCurve");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.AnimationCurve */
					void set__paginationButtonScaleCurve(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_paginationButtonScaleCurve");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T _defaultButtonDistance() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_defaultButtonDistance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set__defaultButtonDistance(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_defaultButtonDistance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.AudioSource */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _paginationSwipeAudio() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_paginationSwipeAudio");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.AudioSource */
					void set__paginationSwipeAudio(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_paginationSwipeAudio");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.AudioSource */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _showMenuAudio() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_showMenuAudio");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.AudioSource */
					void set__showMenuAudio(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_showMenuAudio");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.AudioSource */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _hideMenuAudio() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hideMenuAudio");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.AudioSource */
					void set__hideMenuAudio(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_hideMenuAudio");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T _currentSelectedButtonIdx() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentSelectedButtonIdx");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set__currentSelectedButtonIdx(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_currentSelectedButtonIdx");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Start() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T CalculateNearestButtonIdx() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateNearestButtonIdx", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T LerpToButton() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LerpToButton", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ToggleMenu() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToggleMenu", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
