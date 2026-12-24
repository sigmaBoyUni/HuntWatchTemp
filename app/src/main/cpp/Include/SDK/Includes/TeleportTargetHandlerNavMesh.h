#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TeleportTargetHandlerNavMesh : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TeleportTargetHandlerNavMesh", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T NavMeshAreaMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NavMeshAreaMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_NavMeshAreaMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NavMeshAreaMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AI.NavMeshPath */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _path() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_path");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AI.NavMeshPath */
		void set__path(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_path");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ConsiderTeleport(BNM::Structures::Unity::Vector3 start, BNM::IL2CPP::Il2CppObject* end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConsiderTeleport", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end);
		}
		/* @brief Orig Type: System.Nullable`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T ConsiderDestination(BNM::Structures::Unity::Vector3 location) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConsiderDestination", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](location);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDrawGizmos() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmos", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
