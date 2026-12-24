#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class UIRLayoutUpdater : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "UIRLayoutUpdater", BNM::Image("UnityEngine.UIElementsModule.dll"));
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
			template <typename T = void> T UpdateSubTree(BNM::IL2CPP::Il2CppObject* ve, int currentLayoutPass, bool isDisplayed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSubTree", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, currentLayoutPass, isDisplayed);
			}
			
		};
	}
}
