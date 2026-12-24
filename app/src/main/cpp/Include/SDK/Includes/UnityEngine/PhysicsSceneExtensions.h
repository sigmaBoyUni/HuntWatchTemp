#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class PhysicsSceneExtensions

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "PhysicsSceneExtensions", BNM::Image("UnityEngine.PhysicsModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.PhysicsScene */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetPhysicsScene(BNM::IL2CPP::Il2CppObject* scene) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPhysicsScene", 1);
			return __bnm__method__(scene);
		}
		/* @brief Orig Type: UnityEngine.PhysicsScene */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetPhysicsScene_Internal(BNM::IL2CPP::Il2CppObject* scene) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPhysicsScene_Internal", 1);
			return __bnm__method__(scene);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPhysicsScene_Internal_Injected(BNM::IL2CPP::Il2CppObject* scene, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::PhysicsSceneExtensions::GetPhysicsScene_Internal_Injected");
			return (T)__bnm__method__(scene, ret);
		}
		
	};
}
