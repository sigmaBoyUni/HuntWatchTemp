#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class GameObjectExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "GameObjectExtensions", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetHideFlagsRecursively(BNM::IL2CPP::Il2CppObject* gameObject, int hideFlags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHideFlagsRecursively", 2);
					return __bnm__method__(gameObject, hideFlags);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T AddToHideFlagsRecursively(BNM::IL2CPP::Il2CppObject* gameObject, int hideFlags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToHideFlagsRecursively", 2);
					return __bnm__method__(gameObject, hideFlags);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetLayerRecursively(BNM::IL2CPP::Il2CppObject* gameObject, int layer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLayerRecursively", 2);
					return __bnm__method__(gameObject, layer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetLayerAndAddToHideFlagsRecursively(BNM::IL2CPP::Il2CppObject* gameObject, int layer, int hideFlags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLayerAndAddToHideFlagsRecursively", 3);
					return __bnm__method__(gameObject, layer, hideFlags);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetLayerAndHideFlagsRecursively(BNM::IL2CPP::Il2CppObject* gameObject, int layer, int hideFlags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLayerAndHideFlagsRecursively", 3);
					return __bnm__method__(gameObject, layer, hideFlags);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetRunInEditModeRecursively(BNM::IL2CPP::Il2CppObject* gameObject, bool enabled) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRunInEditModeRecursively", 2);
					return __bnm__method__(gameObject, enabled);
				}
				
			};
		}
	}
}
