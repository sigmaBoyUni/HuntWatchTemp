#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class StylePropertyAnimationSystem : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "StylePropertyAnimationSystem", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T m_CurrentTimeMs() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentTimeMs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_m_CurrentTimeMs(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("m_CurrentTimeMs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesFloat */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Floats() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Floats");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesFloat */
			void set_m_Floats(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Floats");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesInt */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Ints() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Ints");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesInt */
			void set_m_Ints(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Ints");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesLength */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Lengths() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Lengths");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesLength */
			void set_m_Lengths(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Lengths");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesColor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Colors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Colors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesColor */
			void set_m_Colors(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Colors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesBackground */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Backgrounds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Backgrounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesBackground */
			void set_m_Backgrounds(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Backgrounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesFontDefinition */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FontDefinitions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontDefinitions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesFontDefinition */
			void set_m_FontDefinitions(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FontDefinitions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesFont */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Fonts() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Fonts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesFont */
			void set_m_Fonts(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Fonts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesTextShadow */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TextShadows() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextShadows");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesTextShadow */
			void set_m_TextShadows(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TextShadows");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesScale */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Scale() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Scale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesScale */
			void set_m_Scale(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Scale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesRotate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Rotate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Rotate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesRotate */
			void set_m_Rotate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Rotate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesTranslate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Translate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Translate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesTranslate */
			void set_m_Translate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Translate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesTransformOrigin */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TransformOrigin() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TransformOrigin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/ValuesTransformOrigin */
			void set_m_TransformOrigin(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TransformOrigin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StylePropertyAnimationSystem/Values> */
			template <typename T = void* /*GENERICTYPE*/> T m_AllValues() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllValues");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StylePropertyAnimationSystem/Values> */
			void set_m_AllValues(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_AllValues");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.UIElements.StyleSheets.StylePropertyId,UnityEngine.UIElements.StylePropertyAnimationSystem/Values> */
			template <typename T = void* /*GENERICTYPE*/> T m_PropertyToValues() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PropertyToValues");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.UIElements.StyleSheets.StylePropertyId,UnityEngine.UIElements.StylePropertyAnimationSystem/Values> */
			void set_m_PropertyToValues(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_PropertyToValues");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: T */
			template <typename T = void*> T GetOrCreate(void* values) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrCreate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](values);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartTransition(BNM::IL2CPP::Il2CppObject* owner, int prop, void* startValue, void* endValue, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve, void* /*GENERICTYPE*/ values) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTransition", 8);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](owner, prop, startValue, endValue, durationMs, delayMs, easingCurve, values);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartTransition_1(BNM::IL2CPP::Il2CppObject* owner, int prop, float startValue, float endValue, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTransition", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](owner, prop, startValue, endValue, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartTransition_2(BNM::IL2CPP::Il2CppObject* owner, int prop, int startValue, int endValue, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTransition", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](owner, prop, startValue, endValue, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartTransition_3(BNM::IL2CPP::Il2CppObject* owner, int prop, BNM::IL2CPP::Il2CppObject* startValue, BNM::IL2CPP::Il2CppObject* endValue, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTransition", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](owner, prop, startValue, endValue, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartTransition_4(BNM::IL2CPP::Il2CppObject* owner, int prop, BNM::Structures::Unity::Color startValue, BNM::Structures::Unity::Color endValue, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTransition", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](owner, prop, startValue, endValue, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartTransition_5(BNM::IL2CPP::Il2CppObject* owner, int prop, BNM::IL2CPP::Il2CppObject* startValue, BNM::IL2CPP::Il2CppObject* endValue, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTransition", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](owner, prop, startValue, endValue, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartTransition_6(BNM::IL2CPP::Il2CppObject* owner, int prop, BNM::IL2CPP::Il2CppObject* startValue, BNM::IL2CPP::Il2CppObject* endValue, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTransition", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](owner, prop, startValue, endValue, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartTransition_7(BNM::IL2CPP::Il2CppObject* owner, int prop, BNM::IL2CPP::Il2CppObject* startValue, BNM::IL2CPP::Il2CppObject* endValue, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTransition", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](owner, prop, startValue, endValue, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartTransition_8(BNM::IL2CPP::Il2CppObject* owner, int prop, BNM::IL2CPP::Il2CppObject* startValue, BNM::IL2CPP::Il2CppObject* endValue, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTransition", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](owner, prop, startValue, endValue, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartTransition_9(BNM::IL2CPP::Il2CppObject* owner, int prop, BNM::IL2CPP::Il2CppObject* startValue, BNM::IL2CPP::Il2CppObject* endValue, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTransition", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](owner, prop, startValue, endValue, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartTransition_10(BNM::IL2CPP::Il2CppObject* owner, int prop, BNM::IL2CPP::Il2CppObject* startValue, BNM::IL2CPP::Il2CppObject* endValue, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTransition", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](owner, prop, startValue, endValue, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartTransition_11(BNM::IL2CPP::Il2CppObject* owner, int prop, BNM::IL2CPP::Il2CppObject* startValue, BNM::IL2CPP::Il2CppObject* endValue, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTransition", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](owner, prop, startValue, endValue, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartTransition_12(BNM::IL2CPP::Il2CppObject* owner, int prop, BNM::IL2CPP::Il2CppObject* startValue, BNM::IL2CPP::Il2CppObject* endValue, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTransition", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](owner, prop, startValue, endValue, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CancelAllAnimations() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelAllAnimations", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CancelAllAnimations_1(BNM::IL2CPP::Il2CppObject* owner) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelAllAnimations", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](owner);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CancelAnimation(BNM::IL2CPP::Il2CppObject* owner, int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelAnimation", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](owner, id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateAnimation(BNM::IL2CPP::Il2CppObject* owner, int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAnimation", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](owner, id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetAllAnimations(BNM::IL2CPP::Il2CppObject* owner, void* /*GENERICTYPE*/ propertyIds) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllAnimations", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](owner, propertyIds);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateTracking(void* /*GENERICTYPE*/ values) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTracking", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](values);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T CurrentTimeMs() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CurrentTimeMs", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
