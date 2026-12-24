#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace EventSystems {
		class PointerEventDataExtension

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.EventSystems", "PointerEventDataExtension", BNM::Image("Oculus.VR.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsVRPointer(BNM::IL2CPP::Il2CppObject* pointerEventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsVRPointer", 1);
				return __bnm__method__(pointerEventData);
			}
			/* @brief Orig Type: UnityEngine.Ray */
			template <typename T = BNM::Structures::Unity::Ray> static T GetRay(BNM::IL2CPP::Il2CppObject* pointerEventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRay", 1);
				return __bnm__method__(pointerEventData);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T GetSwipeStart(BNM::IL2CPP::Il2CppObject* pointerEventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSwipeStart", 1);
				return __bnm__method__(pointerEventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetSwipeStart(BNM::IL2CPP::Il2CppObject* pointerEventData, BNM::Structures::Unity::Vector2 start) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSwipeStart", 2);
				return __bnm__method__(pointerEventData, start);
			}
			
		};
	}
}
