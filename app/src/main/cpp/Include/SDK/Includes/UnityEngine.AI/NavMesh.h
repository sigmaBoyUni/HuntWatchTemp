#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace AI {
		class NavMesh

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.AI", "NavMesh", BNM::Image("UnityEngine.AIModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.AI.NavMesh/OnNavMeshPreUpdate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T onPreUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onPreUpdate");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.AI.NavMesh/OnNavMeshPreUpdate */
			static void set_onPreUpdate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onPreUpdate");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Internal_CallOnNavMeshPreUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_CallOnNavMeshPreUpdate", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Raycast(BNM::Structures::Unity::Vector3 sourcePosition, BNM::Structures::Unity::Vector3 targetPosition, BNM::IL2CPP::Il2CppObject** hit, int areaMask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 4);
				return __bnm__method__(sourcePosition, targetPosition, hit, areaMask);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CalculatePath(BNM::Structures::Unity::Vector3 sourcePosition, BNM::Structures::Unity::Vector3 targetPosition, int areaMask, BNM::IL2CPP::Il2CppObject* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculatePath", 4);
				return __bnm__method__(sourcePosition, targetPosition, areaMask, path);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CalculatePathInternal(BNM::Structures::Unity::Vector3 sourcePosition, BNM::Structures::Unity::Vector3 targetPosition, int areaMask, BNM::IL2CPP::Il2CppObject* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculatePathInternal", 4);
				return __bnm__method__(sourcePosition, targetPosition, areaMask, path);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SamplePosition(BNM::Structures::Unity::Vector3 sourcePosition, BNM::IL2CPP::Il2CppObject** hit, float maxDistance, int areaMask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SamplePosition", 4);
				return __bnm__method__(sourcePosition, hit, maxDistance, areaMask);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetAreaFromName(BNM::Structures::Mono::String* areaName) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine.AI::NavMesh::GetAreaFromName");
				return (T)__bnm__method__(areaName);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Raycast_Injected(BNM::IL2CPP::Il2CppObject* sourcePosition, BNM::IL2CPP::Il2CppObject* targetPosition, BNM::IL2CPP::Il2CppObject** hit, int areaMask) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, int))BNM::GetExternMethod("UnityEngine.AI::NavMesh::Raycast_Injected");
				return (T)__bnm__method__(sourcePosition, targetPosition, hit, areaMask);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CalculatePathInternal_Injected(BNM::IL2CPP::Il2CppObject* sourcePosition, BNM::IL2CPP::Il2CppObject* targetPosition, int areaMask, BNM::IL2CPP::Il2CppObject* path) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.AI::NavMesh::CalculatePathInternal_Injected");
				return (T)__bnm__method__(sourcePosition, targetPosition, areaMask, path);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SamplePosition_Injected(BNM::IL2CPP::Il2CppObject* sourcePosition, BNM::IL2CPP::Il2CppObject** hit, float maxDistance, int areaMask) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**, float, int))BNM::GetExternMethod("UnityEngine.AI::NavMesh::SamplePosition_Injected");
				return (T)__bnm__method__(sourcePosition, hit, maxDistance, areaMask);
			}
			
		};
	}
}
