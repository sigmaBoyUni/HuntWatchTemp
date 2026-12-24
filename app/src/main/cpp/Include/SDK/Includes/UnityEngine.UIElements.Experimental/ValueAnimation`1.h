#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace Experimental {
			class ValueAnimation$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.Experimental", "ValueAnimation`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T m_StartTimeMs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartTimeMs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set_m_StartTimeMs(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("m_StartTimeMs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_DurationMs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DurationMs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_DurationMs(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_DurationMs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Func`2<System.Single,System.Single> */
				template <typename T = void* /*GENERICTYPE*/> T $easingCurve$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$easingCurve$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`2<System.Single,System.Single> */
				void set_$easingCurve$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$easingCurve$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $isRunning$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isRunning$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$isRunning$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isRunning$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $onAnimationCompleted$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$onAnimationCompleted$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set_$onAnimationCompleted$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$onAnimationCompleted$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $autoRecycle$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$autoRecycle$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$autoRecycle$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$autoRecycle$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $recycled$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$recycled$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$recycled$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$recycled$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.ObjectPool`1<UnityEngine.UIElements.Experimental.ValueAnimation`1<T>> */
				template <typename T = void* /*GENERICTYPE*/> static T sObjectPool() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sObjectPool");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.ObjectPool`1<UnityEngine.UIElements.Experimental.ValueAnimation`1<T>> */
				static void set_sObjectPool(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("sObjectPool");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $owner$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$owner$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
				void set_$owner$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$owner$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`2<UnityEngine.UIElements.VisualElement,T> */
				template <typename T = void* /*GENERICTYPE*/> T $valueUpdated$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$valueUpdated$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`2<UnityEngine.UIElements.VisualElement,T> */
				void set_$valueUpdated$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$valueUpdated$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Func`2<UnityEngine.UIElements.VisualElement,T> */
				template <typename T = void* /*GENERICTYPE*/> T $initialValue$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$initialValue$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`2<UnityEngine.UIElements.VisualElement,T> */
				void set_$initialValue$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$initialValue$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Func`4<T,T,System.Single,T> */
				template <typename T = void* /*GENERICTYPE*/> T $interpolator$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$interpolator$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`4<T,T,System.Single,T> */
				void set_$interpolator$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$interpolator$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> T _from() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_from");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: T */
				void set__from(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_from");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T fromValueSet() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fromValueSet");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_fromValueSet(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("fromValueSet");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> T $to$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$to$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: T */
				void set_$to$(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$to$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_durationMs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_durationMs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_durationMs(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_durationMs", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Func`2<System.Single,System.Single> */
				template <typename T = void* /*GENERICTYPE*/> T get_easingCurve() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_easingCurve", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_easingCurve(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_easingCurve", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_isRunning() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isRunning", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_isRunning(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isRunning", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onAnimationCompleted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onAnimationCompleted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_onAnimationCompleted(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onAnimationCompleted", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_autoRecycle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_autoRecycle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_autoRecycle(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_autoRecycle", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_recycled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_recycled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_recycled(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_recycled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_owner() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_owner", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_owner(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_owner", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Action`2<UnityEngine.UIElements.VisualElement,T> */
				template <typename T = void* /*GENERICTYPE*/> T get_valueUpdated() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_valueUpdated", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_valueUpdated(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_valueUpdated", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Func`2<UnityEngine.UIElements.VisualElement,T> */
				template <typename T = void* /*GENERICTYPE*/> T get_initialValue() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_initialValue", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_initialValue(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_initialValue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Func`4<T,T,System.Single,T> */
				template <typename T = void* /*GENERICTYPE*/> T get_interpolator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interpolator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_interpolator(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_interpolator", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> T get_from() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_from", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_from(void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_from", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> T get_to() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_to", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_to(void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_to", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Stop() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Recycle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Recycle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnityEngine_UIElements_Experimental_IValueAnimationUpdate_Tick(int64_t currentTimeMs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.Experimental.IValueAnimationUpdate.Tick", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentTimeMs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetDefaultValues() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDefaultValues", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Unregister() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unregister", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Register() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Register", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetOwner(BNM::IL2CPP::Il2CppObject* e) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOwner", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckNotRecycled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckNotRecycled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Experimental.ValueAnimation`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T Create(BNM::IL2CPP::Il2CppObject* e, void* /*GENERICTYPE*/ interpolator) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 2);
					return __bnm__method__(e, interpolator);
				}
				/* @brief Orig Type: UnityEngine.UIElements.Experimental.ValueAnimation`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T KeepAlive() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("KeepAlive", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
