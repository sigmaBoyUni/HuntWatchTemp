#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class GeometryUtility : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GeometryUtility", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TestPlanesAABB(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* planes, BNM::IL2CPP::Il2CppObject* bounds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestPlanesAABB", 2);
			return __bnm__method__(planes, bounds);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_ExtractPlanes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** planes, BNM::IL2CPP::Il2CppObject* worldToProjectionMatrix) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_ExtractPlanes", 2);
			return __bnm__method__(planes, worldToProjectionMatrix);
		}
		/* @brief Orig Type: UnityEngine.Plane[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T CalculateFrustumPlanes(BNM::IL2CPP::Il2CppObject* camera) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateFrustumPlanes", 1);
			return __bnm__method__(camera);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CalculateFrustumPlanes_1(BNM::IL2CPP::Il2CppObject* camera, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* planes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateFrustumPlanes", 2);
			return __bnm__method__(camera, planes);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CalculateFrustumPlanes_2(BNM::IL2CPP::Il2CppObject* worldToProjectionMatrix, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* planes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateFrustumPlanes", 2);
			return __bnm__method__(worldToProjectionMatrix, planes);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TestPlanesAABB_Injected(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* planes, BNM::IL2CPP::Il2CppObject* bounds) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GeometryUtility::TestPlanesAABB_Injected");
			return (T)__bnm__method__(planes, bounds);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_ExtractPlanes_Injected(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** planes, BNM::IL2CPP::Il2CppObject* worldToProjectionMatrix) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GeometryUtility::Internal_ExtractPlanes_Injected");
			return (T)__bnm__method__(planes, worldToProjectionMatrix);
		}
		
	};
}
