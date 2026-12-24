#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class UnityObjectUtils

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "UnityObjectUtils", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Destroy(BNM::UnityEngine::Object* obj, bool withUndo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 2);
					return __bnm__method__(obj, withUndo);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> static T ConvertUnityObjectToType(BNM::UnityEngine::Object* objectIn) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertUnityObjectToType", 1);
					return __bnm__method__(objectIn);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RemoveDestroyedObjects(void* /*GENERICTYPE*/ list) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveDestroyedObjects", 1);
					return __bnm__method__(list);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RemoveDestroyedKeys(void* /*GENERICTYPE*/ dictionary) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveDestroyedKeys", 1);
					return __bnm__method__(dictionary);
				}
				
			};
		}
	}
}
