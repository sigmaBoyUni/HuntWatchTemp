#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class VisualElementAnimationSystem : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "VisualElementAnimationSystem", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.Experimental.IValueAnimationUpdate> */
			template <typename T = void* /*GENERICTYPE*/> T m_Animations() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Animations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.Experimental.IValueAnimationUpdate> */
			void set_m_Animations(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Animations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.Experimental.IValueAnimationUpdate> */
			template <typename T = void* /*GENERICTYPE*/> T m_IterationList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IterationList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.Experimental.IValueAnimationUpdate> */
			void set_m_IterationList(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_IterationList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_HasNewAnimations() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasNewAnimations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_HasNewAnimations(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasNewAnimations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_IterationListDirty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IterationListDirty");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_IterationListDirty(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IterationListDirty");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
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
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_StylePropertyAnimationDescription() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_StylePropertyAnimationDescription");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_StylePropertyAnimationDescription(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_StylePropertyAnimationDescription");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_StylePropertyAnimationProfilerMarker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_StylePropertyAnimationProfilerMarker");
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
			static void set_s_StylePropertyAnimationProfilerMarker(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_StylePropertyAnimationProfilerMarker");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T lastUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_lastUpdate(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("lastUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_profilerMarker() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_profilerMarker", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_stylePropertyAnimationProfilerMarker() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_stylePropertyAnimationProfilerMarker", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnregisterAnimation(BNM::IL2CPP::Il2CppObject* anim) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterAnimation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](anim);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnregisterAnimations(void* /*GENERICTYPE*/ anims) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterAnimations", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](anims);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterAnimation(BNM::IL2CPP::Il2CppObject* anim) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterAnimation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](anim);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterAnimations(void* /*GENERICTYPE*/ anims) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterAnimations", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](anims);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnVersionChanged(BNM::IL2CPP::Il2CppObject* ve, int versionChangeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnVersionChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, versionChangeType);
			}
			
		};
	}
}
