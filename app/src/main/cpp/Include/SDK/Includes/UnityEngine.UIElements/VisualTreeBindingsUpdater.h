#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class VisualTreeBindingsUpdater : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "VisualTreeBindingsUpdater", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.PropertyName */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_BindingRequestObjectVEPropertyName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_BindingRequestObjectVEPropertyName");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.PropertyName */
			static void set_s_BindingRequestObjectVEPropertyName(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_BindingRequestObjectVEPropertyName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.PropertyName */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_AdditionalBindingObjectVEPropertyName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_AdditionalBindingObjectVEPropertyName");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.PropertyName */
			static void set_s_AdditionalBindingObjectVEPropertyName(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_AdditionalBindingObjectVEPropertyName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_Description() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Description");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_Description(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_Description");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_ProfilerMarker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ProfilerMarker");
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
			static void set_s_ProfilerMarker(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_ProfilerMarker");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_ProfilerBindingRequestsMarker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ProfilerBindingRequestsMarker");
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
			static void set_s_ProfilerBindingRequestsMarker(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_ProfilerBindingRequestsMarker");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerUpdate");
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
			static void set_s_MarkerUpdate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerUpdate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerPoll() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerPoll");
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
			static void set_s_MarkerPoll(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerPoll");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T $disableBindingsThrottling$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$disableBindingsThrottling$");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_$disableBindingsThrottling$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$disableBindingsThrottling$");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> T m_ElementsWithBindings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ElementsWithBindings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.VisualElement> */
			void set_m_ElementsWithBindings(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ElementsWithBindings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> T m_ElementsToAdd() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ElementsToAdd");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.VisualElement> */
			void set_m_ElementsToAdd(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ElementsToAdd");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> T m_ElementsToRemove() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ElementsToRemove");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.VisualElement> */
			void set_m_ElementsToRemove(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ElementsToRemove");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T m_LastUpdateTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastUpdateTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_m_LastUpdateTime(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("m_LastUpdateTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> T m_ElementsToBind() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ElementsToBind");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.VisualElement> */
			void set_m_ElementsToBind(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ElementsToBind");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Object,System.Object> */
			template <typename T = void* /*GENERICTYPE*/> T $temporaryObjectCache$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$temporaryObjectCache$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Object,System.Object> */
			void set_$temporaryObjectCache$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$temporaryObjectCache$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.IBinding> */
			template <typename T = void* /*GENERICTYPE*/> T updatedBindings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("updatedBindings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.IBinding> */
			void set_updatedBindings(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("updatedBindings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_profilerMarker() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_profilerMarker", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.IBinding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBindingObjectFromElement(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBindingObjectFromElement", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartTracking(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTracking", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StopTracking(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopTracking", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Object,System.Object> */
			template <typename T = void* /*GENERICTYPE*/> T get_temporaryObjectCache() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_temporaryObjectCache", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.IBinding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAdditionalBinding(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAdditionalBinding", 1);
				return __bnm__method__(ve);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartTrackingRecursive(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTrackingRecursive", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StopTrackingRecursive(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopTrackingRecursive", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnVersionChanged(BNM::IL2CPP::Il2CppObject* ve, int versionChangeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnVersionChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, versionChangeType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnHierarchyChange(BNM::IL2CPP::Il2CppObject* ve, int type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHierarchyChange", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, type);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T CurrentTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CurrentTime", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PerformTrackingOperations() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformTrackingOperations", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateBindings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateBindings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
