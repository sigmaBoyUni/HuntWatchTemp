#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputFeatureNames

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputFeatureNames", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kRunPlayerUpdatesInEditMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kRunPlayerUpdatesInEditMode");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kRunPlayerUpdatesInEditMode(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kRunPlayerUpdatesInEditMode");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kDisableUnityRemoteSupport() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kDisableUnityRemoteSupport");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kDisableUnityRemoteSupport(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kDisableUnityRemoteSupport");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kUseWindowsGamingInputBackend() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kUseWindowsGamingInputBackend");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kUseWindowsGamingInputBackend(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kUseWindowsGamingInputBackend");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kUseOptimizedControls() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kUseOptimizedControls");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kUseOptimizedControls(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kUseOptimizedControls");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kUseReadValueCaching() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kUseReadValueCaching");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kUseReadValueCaching(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kUseReadValueCaching");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kParanoidReadValueCachingChecks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kParanoidReadValueCachingChecks");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kParanoidReadValueCachingChecks(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kParanoidReadValueCachingChecks");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
