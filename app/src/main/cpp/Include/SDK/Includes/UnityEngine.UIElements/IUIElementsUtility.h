#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IUIElementsUtility
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IUIElementsUtility", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TakeCapture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TakeCapture", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReleaseCapture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseCapture", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ProcessEvent(int instanceID, BNM::Types::nuint nativeEventPtr, BNM::IL2CPP::Il2CppObject* eventHandled) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessEvent", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instanceID, nativeEventPtr, eventHandled);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CleanupRoots() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanupRoots", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T EndContainerGUIFromException(BNM::IL2CPP::Il2CppObject* exception) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndContainerGUIFromException", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exception);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T MakeCurrentIMGUIContainerDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeCurrentIMGUIContainerDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
