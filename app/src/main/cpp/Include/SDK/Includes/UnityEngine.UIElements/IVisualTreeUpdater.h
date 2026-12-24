#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IVisualTreeUpdater
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IVisualTreeUpdater", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_panel(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_panel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_profilerMarker() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_profilerMarker", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
