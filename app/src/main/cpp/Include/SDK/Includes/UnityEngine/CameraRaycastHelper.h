#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class CameraRaycastHelper : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "CameraRaycastHelper", BNM::Image("UnityEngine.InputLegacyModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RaycastTry(BNM::IL2CPP::Il2CppObject* cam, BNM::Structures::Unity::Ray ray, float distance, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastTry", 4);
			return __bnm__method__(cam, ray, distance, layerMask);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RaycastTry2D(BNM::IL2CPP::Il2CppObject* cam, BNM::Structures::Unity::Ray ray, float distance, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastTry2D", 4);
			return __bnm__method__(cam, ray, distance, layerMask);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RaycastTry_Injected(BNM::IL2CPP::Il2CppObject* cam, BNM::IL2CPP::Il2CppObject* ray, float distance, int layerMask) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, float, int))BNM::GetExternMethod("UnityEngine::CameraRaycastHelper::RaycastTry_Injected");
			return (T)__bnm__method__(cam, ray, distance, layerMask);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RaycastTry2D_Injected(BNM::IL2CPP::Il2CppObject* cam, BNM::IL2CPP::Il2CppObject* ray, float distance, int layerMask) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, float, int))BNM::GetExternMethod("UnityEngine::CameraRaycastHelper::RaycastTry2D_Injected");
			return (T)__bnm__method__(cam, ray, distance, layerMask);
		}
		
	};
}
