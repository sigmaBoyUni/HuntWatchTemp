#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class VisualTreeStyleUpdater : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "VisualTreeStyleUpdater", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> T m_ApplyStyleUpdateList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ApplyStyleUpdateList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.VisualElement> */
			void set_m_ApplyStyleUpdateList(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ApplyStyleUpdateList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> T m_TransitionPropertyUpdateList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TransitionPropertyUpdateList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.VisualElement> */
			void set_m_TransitionPropertyUpdateList(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_TransitionPropertyUpdateList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_IsApplyingStyles() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsApplyingStyles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_IsApplyingStyles(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsApplyingStyles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T m_Version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			void set_m_Version(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_Version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T m_LastVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			void set_m_LastVersion(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_LastVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualTreeStyleUpdaterTraversal */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_StyleContextHierarchyTraversal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StyleContextHierarchyTraversal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualTreeStyleUpdaterTraversal */
			void set_m_StyleContextHierarchyTraversal(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_StyleContextHierarchyTraversal");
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
			
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_profilerMarker() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_profilerMarker", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnVersionChanged(BNM::IL2CPP::Il2CppObject* ve, int versionChangeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnVersionChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, versionChangeType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyStyles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyStyles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
