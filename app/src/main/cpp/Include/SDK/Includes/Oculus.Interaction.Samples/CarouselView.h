#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Samples {
			class CarouselView : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Samples", "CarouselView", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.RectTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _viewport() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_viewport");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.RectTransform */
				void set__viewport(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_viewport");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.RectTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _content() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_content");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.RectTransform */
				void set__content(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_content");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.AnimationCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _easeCurve() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_easeCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AnimationCurve */
				void set__easeCurve(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_easeCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _emptyCarouselVisuals() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_emptyCarouselVisuals");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.GameObject */
				void set__emptyCarouselVisuals(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_emptyCarouselVisuals");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _currentChildIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentChildIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__currentChildIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_currentChildIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _scrollVal() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_scrollVal");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__scrollVal(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_scrollVal");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_CurrentChildIndex() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentChildIndex", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.RectTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ContentArea() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContentArea", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ScrollRight() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScrollRight", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ScrollLeft() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScrollLeft", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.RectTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCurrentChild() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentChild", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ScrollToChild(BNM::IL2CPP::Il2CppObject* child, float amount01) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScrollToChild", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](child, amount01);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Update() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
