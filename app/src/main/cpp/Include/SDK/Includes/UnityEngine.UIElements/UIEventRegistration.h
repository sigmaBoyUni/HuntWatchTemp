#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class UIEventRegistration

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "UIEventRegistration", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.IUIElementsUtility> */
			template <typename T = void* /*GENERICTYPE*/> static T s_Utilities() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Utilities");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.IUIElementsUtility> */
			static void set_s_Utilities(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_Utilities");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterUIElementSystem(BNM::IL2CPP::Il2CppObject* utility) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterUIElementSystem", 1);
				return __bnm__method__(utility);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T TakeCapture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TakeCapture", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReleaseCapture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseCapture", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T EndContainerGUIFromException(BNM::IL2CPP::Il2CppObject* exception) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndContainerGUIFromException", 1);
				return __bnm__method__(exception);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ProcessEvent(int instanceID, BNM::Types::nuint nativeEventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessEvent", 2);
				return __bnm__method__(instanceID, nativeEventPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CleanupRoots() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanupRoots", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T MakeCurrentIMGUIContainerDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeCurrentIMGUIContainerDirty", 0);
				return __bnm__method__();
			}
			
		};
	}
}
