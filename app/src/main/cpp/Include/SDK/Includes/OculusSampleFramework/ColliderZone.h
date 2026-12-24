#pragma once
#include <BNMIncludes.hpp>

namespace OculusSampleFramework {
	class ColliderZone
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OculusSampleFramework", "ColliderZone", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.Collider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Collider() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Collider", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OculusSampleFramework.Interactable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ParentInteractable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ParentInteractable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OculusSampleFramework.InteractableCollisionDepth */
		template <typename T = int> T get_CollisionDepth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CollisionDepth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
